#include <stdio.h>
#include <string.h>

#define METAOS_VERSION "0.1.0"

static void print_help(void) {
    printf("Usage: metaos [OPTION]\n");
    printf("  --help     Show this help\n");
    printf("  --version  Show version\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--help") == 0) {
        print_help();
        return 0;
    }
    if (argc > 1 && strcmp(argv[1], "--version") == 0) {
        printf("MetaOS %s\n", METAOS_VERSION);
        return 0;
    }
    printf("MetaOS\n");
    printf("Even on Venus, they use MetaOS\n");
    return 0;
}
