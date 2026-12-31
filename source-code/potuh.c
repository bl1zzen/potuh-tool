#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static const char *TUX =
"    .--.\n"
"   |o_o |\n"
"   |:_/ |\n"
"  //   \\ \\\n"
" (|     | )\n"
"/'\\_   _/`\\\n"
"\\___)=(___/\n";

static void print_help(const char *prog_name) {
    printf(
        "Usage: %s [OPTION]\n"
        "Simple CLI utility to check if you are root with little ASCII tux :)\n\n"
        "Options:\n"
        "  -h, --help    Show this help message and exit\n\n"
        "made by bl1zzen\n",
        prog_name
    );
}

int main(int argc, char *argv[]) {
    if (argc > 1 && (strcmp(argv[1], "--help") == 0 || strcmp(argv[1], "-h") == 0)) {
        print_help(argv[0]);
        return 0;
    }

    uid_t euid = geteuid();
    const char *sudo_uid = getenv("SUDO_UID");

    if (euid == 0 && sudo_uid != NULL && sudo_uid[0] != '\0') {
        printf("I'm root!\n%s", TUX);
    } else if (euid == 0 && sudo_uid == NULL) {
        /* if launced as root: */
        printf("I'm root!\n%s", TUX);
    } else {
        printf("Nah, im not root\n%s", TUX);
    }

    return 0;
}
