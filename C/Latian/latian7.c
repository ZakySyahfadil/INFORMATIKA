#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char input[100];
    int valid = 1;

    printf("Masukkan angka: ");
    scanf("%s", input);

    for (int i = 0; i < strlen(input); i++) {
        if (i == 0 && input[i] == '-') {
            continue;  // Memperbolehkan tanda negatif di depan
        }
        if (!isdigit(input[i])) {
            valid = 0;
            break;
        }
    }

    if (valid) {
        printf("Input valid: %s\n", input);
    } else {
        printf("Input tidak valid. Harap masukkan angka saja.\n");
    }

    return 0;
}
