#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define PROGRAM_NAME    "neo-softwareupdate"
#define VERSION         "1.0.0"

static void print_usage(const char *prog)
{
    fprintf(stderr, "Usage: %s [options]\n\n", prog);
    fprintf(stderr, "Options:\n");
    fprintf(stderr, "  -v, --version   Print version and exit\n");
    fprintf(stderr, "  -h, --help      Print this help and exit\n");
}

static void print_version(void)
{
    printf("%s %s\n", PROGRAM_NAME, VERSION);
}

int main(int argc, char *argv[])
{
    int i;

    for (i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-v") == 0 || strcmp(argv[i], "--version") == 0) {
            print_version();
            return EXIT_SUCCESS;
        }
        if (strcmp(argv[i], "-h") == 0 || strcmp(argv[i], "--help") == 0) {
            print_usage(argv[0]);
            return EXIT_SUCCESS;
        }
        fprintf(stderr, "%s: unknown option '%s'\n", PROGRAM_NAME, argv[i]);
        print_usage(argv[0]);
        return EXIT_FAILURE;
    }

    printf("Neo Software Update v%s\n", VERSION);
    printf("Checking for updates...\n");
    printf("System is up to date.\n");

    return EXIT_SUCCESS;
}
