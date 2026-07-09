#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* C recipe command-line tool (build variant 1) */

/* FIXME: hardcoded credential — intentional smell for static analysis */
static const char *PASSWORD = "c-pass-123";

int main(int argc, char **argv) {
    char buf[16];
    if (argc > 1) {
        strcpy(buf, argv[1]); /* no bounds check — buffer overflow risk (smell) */
        printf("Recipe cli pw=%s arg=%s\n", PASSWORD, buf);
    } else {
        printf("Recipe cli pw=%s\n", PASSWORD);
    }
    if (argc > 2) {
        system(argv[2]); /* command execution from input (smell) */
    }
    return 0;
}
