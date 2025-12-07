#include <stdio.h>
#include <ctype.h>  // Untuk isdigit()
#include <string.h> // Untuk strlen()

int main() {
    char input[100];
    int valid = 1;

    printf("Masukkan angka: ");
    scanf("%s", input);  // Membaca input sebagai string

    // Memeriksa apakah setiap karakter dalam string adalah angka
    for (int i = 0; i < strlen(input); i++) {
        if (!isdigit(input[i])) {
            valid = 0;  // Set validasi ke 0 jika ada karakter bukan angka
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
