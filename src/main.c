#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv) {
    int mult = (argc >= 2) ? atoi(argv[1]) : 4;
    int dynamic = (argc >= 3) ? atoi(argv[2]) : 1;
    if (mult < 2 || mult > 6) {
        fprintf(stderr, "Multiplier must be between 2 and 6.\n");
        return 1;
    }
    printf("[RTX40MFG]\nversion=1.8.1\nmultiplier=%d\ndynamic_mode=%s\ntoggle_key=Backspace\n",
           mult, dynamic ? "true" : "false");
    return 0;
}
