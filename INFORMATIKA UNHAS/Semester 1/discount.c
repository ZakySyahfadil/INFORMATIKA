#include <stdio.h>

int main(){
    double tobeli, discount;
    int akhir;

    printf("Total Pembelian = Rp ");
    scanf("%lf", &tobeli); /* Input nilai pembelian*/

    if (tobeli >= 100000){ /* Jika pembelian lebih dari 100.000, akan dapat diskon*/
        discount= 0.05 * tobeli; /* Diskon yang didapat 5% */
        printf("Besarnya Discount = Rp %.2lf\n", discount);
    }

    /* Tambahan*/
    akhir = tobeli - discount;
    printf("\nTotal Belanja Anda Adalah : Rp %d", akhir);
    return 0;
}
