#include <stdio.h>
#include <conio.h>
#include <ctype.h>

int main()
{
    char pilih, milimeter, centimeter, desimeter, meter, dekameter, hektometer, kilometer;
    char miligram, sentigram, desigram, gram, dekagram, hektogram, kilogram;
    char detik, menit, jam, hari;

    int panjang, mmkea, cmkea, dmkea, mkea, damkea, hmkea, kmkea;
    int massa, mgkea, cgkea, dgkea, gkea, dagkea, hgkea, kgkea;
    int waktu, ckea, mekea, jkea, hkea;

    float mmke, cmke, dmke, mke, damke, hmke, kmke;
    float mgke, cgke, dgke, gke, dagke, hgke, kgke;
    float cke, meke, jke, hke;

    system("color 6");

    printf("\t\t\t\t\t<======================================>\n");
    printf("\t\t\t\t\t|             | INFORMASI |            |\n");
    printf("\t\t\t\t\t|             +-----------+            |\n");
    printf("\t\t\t\t\t|                                      |\n");
    printf("\t\t\t\t\t|         * Tanda '.' Yang Akan        |\n");
    printf("\t\t\t\t\t|     Muncul Dibawah Berarti 'Koma'    |\n");
    printf("\t\t\t\t\t<======================================>\n");
    printf("\n");
    printf("Ok? Tekan 'ENTER' Untuk Melanjutkan Pemograman\n");
    getch();
    system("cls");

kembali:
    printf("\t\t\t\t\t+------------------------------+\n");
    printf("\t\t\t\t\t|         Selamat Datang       |\n");
    printf("\t\t\t\t\t|       Di Pemograman Zaky     |\n");
    printf("\t\t\t\t\t+------------------------------+\n");
    printf("\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("\n");

    printf("\t\t Menu Konversi Satuan : \n");
    printf("\t A. Panjang\n");
    printf("\t B. Massa\n");
    printf("\t C. Waktu\n");
    printf("\n");
    printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
    scanf("%s", &pilih);
    printf("\n");

    switch (toupper(pilih))
    {
    case 'A':
        /* UNTUK MENGKONVERSI SATUAN PANJANG*/
        printf("\t---------------------------------------------------------------\n");
        printf("\t| \t\t A. Panjang                                   |\n");
        printf("\t| 1. Milimeter  (MM)                                          |\n");
        printf("\t| 2. Centimeter (CM)                                          |\n");
        printf("\t| 3. Desimeter  (DM)                                          |\n");
        printf("\t| 4. Meter      (M)                                           |\n");
        printf("\t| 5. Dekameter  (DAM)                                         |\n");
        printf("\t| 6. Hektometer (HM)                                          |\n");
        printf("\t| 7. Kilometer  (KM)                                          |\n");
        printf("\t---------------------------------------------------------------\n");
        printf("\tSilahkan Pilih Satuan Yang Ingin Anda Ubah : ");
        scanf("%d", &panjang);
        switch (panjang)
        {

        case 1:
            /* MENGKONVERSI SATUAN MILIMETER*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Milimeter (MM)                               |\n");
            printf("\t| A. Milimeter ke Centimeter                                  |\n");
            printf("\t| B. Milimeter ke Desimeter                                   |\n");
            printf("\t| C. Milimeter ke Meter                                       |\n");
            printf("\t| D. Milimeter ke Dekameter                                   |\n");
            printf("\t| E. Milimeter ke Hektometer                                  |\n");
            printf("\t| F. Milimeter ke Kilometer                                   |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &milimeter);
            switch (toupper(milimeter))
            {
            case 'A':
                printf("\n");
                printf("\t Milimeter ke Centimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mmkea);
                printf("\n");
                mmke = (float)mmkea / 10;
                printf("\tHasilnya : %.1f", mmke);
                printf(" CM");
                break;
            case 'B':
                printf("\n");
                printf("\t Milimeter ke Desimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mmkea);
                printf("\n");
                mmke = (float)mmkea / 100;
                printf("\tHasilnya : %.2f", mmke);
                printf(" DM");
                break;
            case 'C':
                printf("\n");
                printf("\t Milimeter ke Meter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mmkea);
                printf("\n");
                mmke = (float)mmkea / 1000;
                printf("\tHasilnya : %.3f", mmke);
                printf(" M");
                break;
            case 'D':
                printf("\n");
                printf("\t Milimeter ke Dekameter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mmkea);
                printf("\n");
                mmke = (float)mmkea / 10000;
                printf("\tHasilnya : %.4f", mmke);
                printf(" DAM");
                break;
            case 'E':
                printf("\n");
                printf("\t Milimeter ke Hektometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mmkea);
                printf("\n");
                mmke = (float)mmkea / 100000;
                printf("\tHasilnya : %.5f", mmke);
                printf(" HM");
                break;
            case 'F':
                printf("\n");
                printf("\t Milimeter ke Kilometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mmkea);
                printf("\n");
                mmke = (float)mmkea / 1000000;
                printf("\tHasilnya : %.6f", mmke);
                printf(" KM");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 2:
            /*MENGKONVERSI SATUAN CENTIMETER*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Centimeter (CM)                              |\n");
            printf("\t| A. Centimeter ke Milimeter                                  |\n");
            printf("\t| B. Centimeter ke Desimeter                                  |\n");
            printf("\t| C. Centimeter ke Meter                                      |\n");
            printf("\t| D. Centimeter ke Dekameter                                  |\n");
            printf("\t| E. Centimeter ke Hektometer                                 |\n");
            printf("\t| F. Centimeter ke Kilometer                                  |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &centimeter);
            switch (toupper(centimeter))
            {
            case 'A':
                printf("\n");
                printf("\t Centimeter ke Milimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cmkea);
                printf("\n");
                cmke = cmkea * 10;
                printf("\tHasilnya : %.f", cmke);
                printf(" MM");
                break;
            case 'B':
                printf("\n");
                printf("\t Centimeter ke Desimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cmkea);
                printf("\n");
                cmke = (float)cmkea / 10;
                printf("\tHasilnya : %.1f", cmke);
                printf(" DM");
                break;
            case 'C':
                printf("\n");
                printf("\t Centimeter ke Meter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cmkea);
                printf("\n");
                cmke = (float)cmkea / 100;
                printf("\tHasilnya : %.2f", cmke);
                printf(" M");
                break;
            case 'D':
                printf("\n");
                printf("\t Centimeter ke Dekameter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cmkea);
                printf("\n");
                cmke = (float)cmkea / 1000;
                printf("\tHasilnya : %.3f", cmke);
                printf(" DAM");
                break;
            case 'E':
                printf("\n");
                printf("\t Centimeter ke Hektometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cmkea);
                printf("\n");
                cmke = (float)cmkea / 10000;
                printf("\tHasilnya : %.4f", cmke);
                printf(" HM");
                break;
            case 'F':
                printf("\n");
                printf("\t Centimeter ke Kilometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cmkea);
                printf("\n");
                cmke = (float)cmkea / 100000;
                printf("\tHasilnya : %.5f", cmke);
                printf(" KM");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 3:
            /*MENGKONVERSI SATUAN DESIMETER*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Desimeter (DM)                               |\n");
            printf("\t| A. Desimeter ke Milimeter                                   |\n");
            printf("\t| B. Desimeter ke Centimeter                                  |\n");
            printf("\t| C. Desimeter ke Meter                                       |\n");
            printf("\t| D. Desimeter ke Dekameter                                   |\n");
            printf("\t| E. Desimeter ke Hektometer                                  |\n");
            printf("\t| F. Desimeter ke Kilometer                                   |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &desimeter);
            switch (toupper(desimeter))
            {
            case 'A':
                printf("\n");
                printf("\t Desimeter ke Milimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dmkea);
                printf("\n");
                dmke = dmkea * 100;
                printf("\tHasilnya : %.f", dmke);
                printf(" MM");
                break;
            case 'B':
                printf("\n");
                printf("\t Desimeter ke Centimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dmkea);
                printf("\n");
                dmke = dmkea * 10;
                printf("\tHasilnya : %.f", dmke);
                printf(" CM");
                break;
            case 'C':
                printf("\n");
                printf("\t Desimeter ke Meter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dmkea);
                printf("\n");
                dmke = (float)dmkea / 10;
                printf("\tHasilnya : %.1f", dmke);
                printf(" M");
                break;
            case 'D':
                printf("\n");
                printf("\t Desimeter ke Dekameter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dmkea);
                printf("\n");
                dmke = (float)dmkea / 100;
                printf("\tHasilnya : %.2f", dmke);
                printf(" DAM");
                break;
            case 'E':
                printf("\n");
                printf("\t Desimeter ke Hektometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dmkea);
                printf("\n");
                dmke = (float)dmkea / 1000;
                printf("\tHasilnya : %.3f", dmke);
                printf(" HM");
                break;
            case 'F':
                printf("\n");
                printf("\t Desimeter ke Kilometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dmkea);
                printf("\n");
                dmke = (float)dmkea / 10000;
                printf("\tHasilnya : %.4f", dmke);
                printf(" KM");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 4:
            /*MENGKONVERSI SATUAN METER*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Meter (M)                                    |\n");
            printf("\t| A. Meter ke Milimeter                                       |\n");
            printf("\t| B. Meter ke Centimeter                                      |\n");
            printf("\t| C. Meter ke Desimeter                                       |\n");
            printf("\t| D. Meter ke Dekameter                                       |\n");
            printf("\t| E. Meter ke Hektometer                                      |\n");
            printf("\t| F. Meter ke Kilometer                                       |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &meter);
            switch (toupper(meter))
            {
            case 'A':
                printf("\n");
                printf("\t Meter ke Milimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mkea);
                printf("\n");
                mke = mkea * 1000;
                printf("\tHasilnya : %.f", mke);
                printf(" MM");
                break;
            case 'B':
                printf("\n");
                printf("\t Meter ke Centimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mkea);
                printf("\n");
                mke = mkea * 100;
                printf("\tHasilnya : %.f", mke);
                printf(" CM");
                break;
            case 'C':
                printf("\n");
                printf("\t Meter ke Desimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mkea);
                printf("\n");
                mke = mkea * 10;
                printf("\tHasilnya : %.f", mke);
                printf(" DM");
                break;
            case 'D':
                printf("\n");
                printf("\t Meter ke Dekameter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mkea);
                printf("\n");
                mke = (float)mkea / 10;
                printf("\tHasilnya : %.1f", mke);
                printf(" DAM");
                break;
            case 'E':
                printf("\n");
                printf("\t Meter ke Hektometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mkea);
                printf("\n");
                mke = (float)mkea / 100;
                printf("\tHasilnya : %.2f", mke);
                printf(" HM");
                break;
            case 'F':
                printf("\n");
                printf("\t Meter ke Kilometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mkea);
                printf("\n");
                mke = (float)mkea / 1000;
                printf("\tHasilnya : %.3f", mke);
                printf(" KM");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 5:
            /*MENGKONVERSI SATUAN DEKAMETER*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Dekameter (DAM)                              |\n");
            printf("\t| A. Dekameter ke Milimeter                                   |\n");
            printf("\t| B. Dekameter ke Centimete                                   |\n");
            printf("\t| C. Dekameter ke Desimeter                                   |\n");
            printf("\t| D. Dekameter ke Meter                                       |\n");
            printf("\t| E. Dekameter ke Hektometer                                  |\n");
            printf("\t| F. Dekameter ke Kilometer                                   |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &dekameter);
            switch (toupper(dekameter))
            {
            case 'A':
                printf("\n");
                printf("\t Dekameter ke Milimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &damkea);
                printf("\n");
                damke = damkea * 10000;
                printf("\tHasilnya : %.f", damke);
                printf(" MM");
                break;
            case 'B':
                printf("\n");
                printf("\t Dekameter ke Centimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &damkea);
                printf("\n");
                damke = damkea * 1000;
                printf("\tHasilnya : %.f", damke);
                printf(" CM");
                break;
            case 'C':
                printf("\n");
                printf("\t Dekameter ke Desimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &damkea);
                printf("\n");
                damke = damkea * 100;
                printf("\tHasilnya : %.f", damke);
                printf(" DM");
                break;
            case 'D':
                printf("\n");
                printf("\t Dekameter ke Meter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &damkea);
                printf("\n");
                damke = damkea * 10;
                printf("\tHasilnya : %.f", damke);
                printf(" M");
                break;
            case 'E':
                printf("\n");
                printf("\t Dekameter ke Hektometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &damkea);
                printf("\n");
                damke = (float)damkea / 10;
                printf("\tHasilnya : %.1f", damke);
                printf(" HM");
                break;
            case 'F':
                printf("\n");
                printf("\t Dekameter ke Kilometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &damkea);
                printf("\n");
                damke = (float)damkea / 100;
                printf("\tHasilnya : %.2f", damke);
                printf(" KM");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 6:
            /*MENGKONVERSI SATUAN HEKTOMETER*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Hektometer (HM)                              |\n");
            printf("\t| A. Hektometer ke Milimeter                                  |\n");
            printf("\t| B. Hektometer ke Centimete                                  |\n");
            printf("\t| C. Hektometer ke Desimeter                                  |\n");
            printf("\t| D. Hektometer ke Meter                                      |\n");
            printf("\t| E. Hektometer ke Dekameter                                  |\n");
            printf("\t| F. Hektometer ke Kilometer                                  |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &hektometer);
            switch (toupper(hektometer))
            {
            case 'A':
                printf("\n");
                printf("\t Hektometer ke Milimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hmkea);
                printf("\n");
                hmke = hmkea * 100000;
                printf("\tHasilnya : %.f", hmke);
                printf(" MM");
                break;
            case 'B':
                printf("\n");
                printf("\t Hektometer ke Centimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hmkea);
                printf("\n");
                hmke = hmkea * 10000;
                printf("\tHasilnya : %.f", hmke);
                printf(" CM");
                break;
            case 'C':
                printf("\n");
                printf("\t Hektometer ke Desimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hmkea);
                printf("\n");
                hmke = hmkea * 1000;
                printf("\tHasilnya : %.f", hmke);
                printf(" DM");
                break;
            case 'D':
                printf("\n");
                printf("\t Hektometer ke Meter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hmkea);
                printf("\n");
                hmke = hmkea * 100;
                printf("\tHasilnya : %.f", hmke);
                printf(" M");
                break;
            case 'E':
                printf("\n");
                printf("\t Hektometer ke Dekameter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hmkea);
                printf("\n");
                hmke = hmkea * 10;
                printf("\tHasilnya : %.f", hmke);
                printf(" DAM");
                break;
            case 'F':
                printf("\n");
                printf("\t Hektometer ke Kilometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hmkea);
                printf("\n");
                hmke = (float)hmkea / 10;
                printf("\tHasilnya : %.1f", hmke);
                printf(" KM");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 7:
            /*MENGKONVERSI SATUAN KILOMETER*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Kilometer (KM)                               |\n");
            printf("\t| A. Kilometer ke Milimeter                                   |\n");
            printf("\t| B. Kilometer ke Centimete                                   |\n");
            printf("\t| C. Kilometer ke Desimeter                                   |\n");
            printf("\t| D. Kilometer ke Meter                                       |\n");
            printf("\t| E. Kilometer ke Dekameter                                   |\n");
            printf("\t| F. Kilometer ke Kilometer                                   |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &kilometer);
            switch (toupper(kilometer))
            {
            case 'A':
                printf("\n");
                printf("\t Kilometer ke Milimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kmkea);
                printf("\n");
                kmke = kmkea * 1000000;
                printf("\tHasilnya : %.f", kmke);
                printf(" MM");
                break;
            case 'B':
                printf("\n");
                printf("\t Kilometer ke Centimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kmkea);
                printf("\n");
                kmke = kmkea * 100000;
                printf("\tHasilnya : %.f", kmke);
                printf(" CM");
                break;
            case 'C':
                printf("\n");
                printf("\t Kilometer ke Desimeter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kmkea);
                printf("\n");
                kmke = kmkea * 10000;
                printf("\tHasilnya : %.f", kmke);
                printf(" DM");
                break;
            case 'D':
                printf("\n");
                printf("\t Kilometer ke Meter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kmkea);
                printf("\n");
                kmke = kmkea * 1000;
                printf("\tHasilnya : %.f", kmke);
                printf(" M");
                break;
            case 'E':
                printf("\n");
                printf("\t Kilometer ke Dekameter\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kmkea);
                printf("\n");
                kmke = kmkea * 100;
                printf("\tHasilnya : %.f", kmke);
                printf(" DAM");
                break;
            case 'F':
                printf("\n");
                printf("\t Kilometer ke Hektometer\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kmkea);
                printf("\n");
                kmke = kmkea * 10;
                printf("\tHasilnya : %.f", kmke);
                printf(" HM");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;
        default:
            printf("\n");
            printf("\t Input Anda Masukkan Salah");
        }
        break;

    case 'B':
        /* UNTUK MENGKONVERSI SATUAN MASSA*/
        printf("\t---------------------------------------------------------------\n");
        printf("\t| \t\t B. Massa                                     |\n");
        printf("\t| 1. Miligram  (MG)                                           |\n");
        printf("\t| 2. Sentigram (CG)                                           |\n");
        printf("\t| 3. Desigram  (DG)                                           |\n");
        printf("\t| 4. Gram      (G)                                            |\n");
        printf("\t| 5. Dekagram  (DAG)                                          |\n");
        printf("\t| 6. Hektogram (HG)                                           |\n");
        printf("\t| 7. Kilogram  (KG)                                           |\n");
        printf("\t---------------------------------------------------------------\n");
        printf("\tSilahkan Pilih Satuan Yang Ingin Anda Ubah : ");
        scanf("%d", &massa);
        switch (massa)
        {

        case 1:
            /* MENGKONVERSI SATUAN MILIGRAM*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Miligram(MG)                                 |\n");
            printf("\t| A. Miligram ke Sentigram                                    |\n");
            printf("\t| B. Miligram ke Desigram                                     |\n");
            printf("\t| C. Miligram ke Gram                                         |\n");
            printf("\t| D. Miligram ke Dekagram                                     |\n");
            printf("\t| E. Miligram ke Hektogram                                    |\n");
            printf("\t| F. Miligram ke Kilogram                                     |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &miligram);
            switch (toupper(miligram))
            {
            case 'A':
                printf("\n");
                printf("\t Miligram ke Sentigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mgkea);
                printf("\n");
                mgke = (float)mgkea / 10;
                printf("\tHasilnya : %.1f", mgke);
                printf(" CG");
                break;
            case 'B':
                printf("\n");
                printf("\t Miligram ke Desigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mgkea);
                printf("\n");
                mgke = (float)mgkea / 100;
                printf("\tHasilnya : %.2f", mgke);
                printf(" DG");
                break;
            case 'C':
                printf("\n");
                printf("\t Miligram ke Gram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mgkea);
                printf("\n");
                mgke = (float)mgkea / 1000;
                printf("\tHasilnya : %.3f", mgke);
                printf(" G");
                break;
            case 'D':
                printf("\n");
                printf("\t Miligram ke Dekagram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mgkea);
                printf("\n");
                mgke = (float)mgkea / 10000;
                printf("\tHasilnya : %.4f", mgke);
                printf(" DAG");
                break;
            case 'E':
                printf("\n");
                printf("\t Miligram ke Hektogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mgkea);
                printf("\n");
                mgke = (float)mgkea / 100000;
                printf("\tHasilnya : %.5f", mgke);
                printf(" HG");
                break;
            case 'F':
                printf("\n");
                printf("\t Miligram ke Kilogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mgkea);
                printf("\n");
                mgke = (float)mgkea / 1000000;
                printf("\tHasilnya : %.6f", mgke);
                printf(" KG");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 2:
            /*MENGKONVERSI SATUAN SENTIGRAM*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Sentigram (CG)                               |\n");
            printf("\t| A. Sentigram ke Miligram                                    |\n");
            printf("\t| B. Sentigram ke Desigram                                    |\n");
            printf("\t| C. Sentigram ke Gram                                        |\n");
            printf("\t| D. Sentigram ke Dekagram                                    |\n");
            printf("\t| E. Sentigram ke Hektogram                                   |\n");
            printf("\t| F. Sentigram ke Kilogram                                    |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &sentigram);
            switch (toupper(sentigram))
            {
            case 'A':
                printf("\n");
                printf("\t Sentigram ke Miligram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cgkea);
                printf("\n");
                cgke = cgkea * 10;
                printf("\tHasilnya : %.f", cgke);
                printf(" MG");
                break;
            case 'B':
                printf("\n");
                printf("\t Sentigram ke Desigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cgkea);
                printf("\n");
                cgke = (float)cgkea / 10;
                printf("\tHasilnya : %.1f", cgke);
                printf(" DG");
                break;
            case 'C':
                printf("\n");
                printf("\t Sentigram ke Gram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cgkea);
                printf("\n");
                cgke = (float)cgkea / 100;
                printf("\tHasilnya : %.2f", cgke);
                printf(" G");
                break;
            case 'D':
                printf("\n");
                printf("\t Sentigram ke Dekagram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cgkea);
                printf("\n");
                cgke = (float)cgkea / 1000;
                printf("\tHasilnya : %.3f", cgke);
                printf(" DAG");
                break;
            case 'E':
                printf("\n");
                printf("\t Sentigram ke Hektogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cgkea);
                printf("\n");
                cgke = (float)cgkea / 10000;
                printf("\tHasilnya : %.4f", cgke);
                printf(" HG");
                break;
            case 'F':
                printf("\n");
                printf("\t Sentigram ke Kilogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &cgkea);
                printf("\n");
                cgke = (float)cgkea / 100000;
                printf("\tHasilnya : %.5f", cgke);
                printf(" KG");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 3:
            /*MENGKONVERSI SATUAN DESIGRAM*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Desigram (DG)                                |\n");
            printf("\t| A. Desigram ke Miligram                                     |\n");
            printf("\t| B. Desigram ke Sentigram                                    |\n");
            printf("\t| C. Desigram ke Gram                                         |\n");
            printf("\t| D. Desigram ke Dekagram                                     |\n");
            printf("\t| E. Desigram ke Hektogram                                    |\n");
            printf("\t| F. Desigram ke Kilogram                                     |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &desigram);
            switch (toupper(desigram))
            {
            case 'A':
                printf("\n");
                printf("\t Desigram ke Miligram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dgkea);
                printf("\n");
                dgke = dgkea * 100;
                printf("\tHasilnya : %.f", dgke);
                printf(" MG");
                break;
            case 'B':
                printf("\n");
                printf("\t Desigram ke Sentigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dgkea);
                printf("\n");
                dgke = dgkea * 10;
                printf("\tHasilnya : %.f", dgke);
                printf(" CG");
                break;
            case 'C':
                printf("\n");
                printf("\t Desigram ke Gram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dgkea);
                printf("\n");
                dgke = (float)dgkea / 10;
                printf("\tHasilnya : %.1f", dgke);
                printf(" G");
                break;
            case 'D':
                printf("\n");
                printf("\t Desigram ke Dekagram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dgkea);
                printf("\n");
                dgke = (float)dgkea / 100;
                printf("\tHasilnya : %.2f", dgke);
                printf(" DAG");
                break;
            case 'E':
                printf("\n");
                printf("\t Desigram ke Hektogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dgkea);
                printf("\n");
                dgke = (float)dgkea / 1000;
                printf("\tHasilnya : %.3f", dgke);
                printf(" HG");
                break;
            case 'F':
                printf("\n");
                printf("\t Desigram ke Kilogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dgkea);
                printf("\n");
                dgke = (float)dgkea / 10000;
                printf("\tHasilnya : %.4f", dgke);
                printf(" KG");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 4:
            /*MENGKONVERSI SATUAN GRAM*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Gram (G)                                     |\n");
            printf("\t| A. Gram ke Miligram                                         |\n");
            printf("\t| B. Gram ke Sentigram                                        |\n");
            printf("\t| C. Gram ke Desigram                                         |\n");
            printf("\t| D. Gram ke Dekagram                                         |\n");
            printf("\t| E. Gram ke Hektogram                                        |\n");
            printf("\t| F. Gram ke Kilogram                                         |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &gram);
            switch (toupper(gram))
            {
            case 'A':
                printf("\n");
                printf("\t Gram ke Miligram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &gkea);
                printf("\n");
                gke = gkea * 1000;
                printf("\tHasilnya : %.f", gke);
                printf(" MG");
                break;
            case 'B':
                printf("\n");
                printf("\t Gram ke Sentigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &gkea);
                printf("\n");
                gke = gkea * 100;
                printf("\tHasilnya : %.f", gke);
                printf(" CG");
                break;
            case 'C':
                printf("\n");
                printf("\t Gram ke Desigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &gkea);
                printf("\n");
                gke = gkea * 10;
                printf("\tHasilnya : %.f", gke);
                printf(" DG");
                break;
            case 'D':
                printf("\n");
                printf("\t Gram ke Dekagram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &gkea);
                printf("\n");
                gke = (float)gkea / 10;
                printf("\tHasilnya : %.1f", gke);
                printf(" DAG");
                break;
            case 'E':
                printf("\n");
                printf("\t Gram ke Hektogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &gkea);
                printf("\n");
                gke = (float)gkea / 100;
                printf("\tHasilnya : %.2f", gke);
                printf(" HG");
                break;
            case 'F':
                printf("\n");
                printf("\t Gram ke Kilogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &gkea);
                printf("\n");
                gke = (float)gkea / 1000;
                printf("\tHasilnya : %.3f", gke);
                printf(" KG");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 5:
            /*MENGKONVERSI SATUAN DEKAGRAM*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Dekagram (DAG)                               |\n");
            printf("\t| A. Dekagram ke Miligram                                     |\n");
            printf("\t| B. Dekagram ke Centimete                                    |\n");
            printf("\t| C. Dekagram ke Desigram                                     |\n");
            printf("\t| D. Dekagram ke Gram                                         |\n");
            printf("\t| E. Dekagram ke Hektogram                                    |\n");
            printf("\t| F. Dekagram ke Kilogram                                     |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &dekagram);
            switch (toupper(dekagram))
            {
            case 'A':
                printf("\n");
                printf("\t Dekagram ke Miligram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dagkea);
                printf("\n");
                dagke = dagkea * 10000;
                printf("\tHasilnya : %.f", dagke);
                printf(" MG");
                break;
            case 'B':
                printf("\n");
                printf("\t Dekagram ke Sentigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dagkea);
                printf("\n");
                dagke = dagkea * 1000;
                printf("\tHasilnya : %.f", dagke);
                printf(" CG");
                break;
            case 'C':
                printf("\n");
                printf("\t Dekagram ke Desigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dagkea);
                printf("\n");
                dagke = dagkea * 100;
                printf("\tHasilnya : %.f", dagke);
                printf(" DG");
                break;
            case 'D':
                printf("\n");
                printf("\t Dekagram ke Gram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dagkea);
                printf("\n");
                dagke = dagkea * 10;
                printf("\tHasilnya : %.f", dagke);
                printf(" G");
                break;
            case 'E':
                printf("\n");
                printf("\t Dekagram ke Hektogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dagkea);
                printf("\n");
                dagke = (float)dagkea / 10;
                printf("\tHasilnya : %.1f", dagke);
                printf(" HG");
                break;
            case 'F':
                printf("\n");
                printf("\t Dekagram ke Kilogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &dagkea);
                printf("\n");
                dagke = (float)dagkea / 100;
                printf("\tHasilnya : %.2f", dagke);
                printf(" KG");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 6:
            /*MENGKONVERSI SATUAN HEKTOGRAM*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Hektogram (HG)                               |\n");
            printf("\t| A. Hektogram ke Miligram                                    |\n");
            printf("\t| B. Hektogram ke Centimete                                   |\n");
            printf("\t| C. Hektogram ke Desigram                                    |\n");
            printf("\t| D. Hektogram ke Gram                                        |\n");
            printf("\t| E. Hektogram ke Dekagram                                    |\n");
            printf("\t| F. Hektogram ke Kilogram                                    |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &hektogram);
            switch (toupper(hektogram))
            {
            case 'A':
                printf("\n");
                printf("\t Hektogram ke Miligram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hgkea);
                printf("\n");
                hgke = hgkea * 100000;
                printf("\tHasilnya : %.f", hgke);
                printf(" MG");
                break;
            case 'B':
                printf("\n");
                printf("\t Hektogram ke Sentigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hgkea);
                printf("\n");
                hgke = hgkea * 10000;
                printf("\tHasilnya : %.f", hgke);
                printf(" CG");
                break;
            case 'C':
                printf("\n");
                printf("\t Hektogram ke Desigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hgkea);
                printf("\n");
                hgke = hgkea * 1000;
                printf("\tHasilnya : %.f", hgke);
                printf(" DG");
                break;
            case 'D':
                printf("\n");
                printf("\t Hektogram ke Gram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hgkea);
                printf("\n");
                hgke = hgkea * 100;
                printf("\tHasilnya : %.f", hgke);
                printf(" G");
                break;
            case 'E':
                printf("\n");
                printf("\t Hektogram ke Dekagram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hgkea);
                printf("\n");
                hgke = hgkea * 10;
                printf("\tHasilnya : %.f", hgke);
                printf(" DAG");
                break;
            case 'F':
                printf("\n");
                printf("\t Hektogram ke Kilogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hgkea);
                printf("\n");
                hgke = (float)hgkea / 10;
                printf("\tHasilnya : %.1f", hgke);
                printf(" KG");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;

        case 7:
            /*MENGKONVERSI SATUAN KILOGRAM*/
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t Kilogram (KG)                                |\n");
            printf("\t| A. Kilogram ke Miligram                                     |\n");
            printf("\t| B. Kilogram ke Centimete                                    |\n");
            printf("\t| C. Kilogram ke Desigram                                     |\n");
            printf("\t| D. Kilogram ke Gram                                         |\n");
            printf("\t| E. Kilogram ke Dekagram                                     |\n");
            printf("\t| F. Kilogram ke Kilogram                                     |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &kilogram);
            switch (toupper(kilogram))
            {
            case 'A':
                printf("\n");
                printf("\t Kilogram ke Miligram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kgkea);
                printf("\n");
                kgke = kgkea * 1000000;
                printf("\tHasilnya : %.f", kgke);
                printf(" MG");
                break;
            case 'B':
                printf("\n");
                printf("\t Kilogram ke Sentigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kgkea);
                printf("\n");
                kgke = kgkea * 100000;
                printf("\tHasilnya : %.f", kgke);
                printf(" CG");
                break;
            case 'C':
                printf("\n");
                printf("\t Kilogram ke Desigram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kgkea);
                printf("\n");
                kgke = kgkea * 10000;
                printf("\tHasilnya : %.f", kgke);
                printf(" DG");
                break;
            case 'D':
                printf("\n");
                printf("\t Kilogram ke Gram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kgkea);
                printf("\n");
                kgke = kgkea * 1000;
                printf("\tHasilnya : %.f", kgke);
                printf(" G");
                break;
            case 'E':
                printf("\n");
                printf("\t Kilogram ke Dekagram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kgkea);
                printf("\n");
                kgke = kgkea * 100;
                printf("\tHasilnya : %.f", kgke);
                printf(" DAG");
                break;
            case 'F':
                printf("\n");
                printf("\t Kilogram ke Hektogram\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &kgkea);
                printf("\n");
                kgke = kgkea * 10;
                printf("\tHasilnya : %.f", kgke);
                printf(" HG");
                break;
            default:
                printf("\n");
                printf("\t Input Anda Masukkan Salah");
            }
            break;
        default:
            printf("\n");
            printf("\t Input Anda Masukkan Salah");
        }
        break;

    case 'C':
        /* UNTUK MENGKONVERSI SATUAN WAKTU*/
        printf("\t--------------------------------------------------------------\n");
        printf("\t| \t\t\t C. Waktu                            |\n");
        printf("\t| 1. Detik                                                   |\n");
        printf("\t| 2. Menit                                                   |\n");
        printf("\t| 3. Jam                                                     |\n");
        printf("\t| 4. Hari                                                    |\n");
        printf("\t--------------------------------------------------------------\n");
        printf("\tSilahkan Pilih Satuan Yang Ingin Anda Ubah : ");
        scanf("%d", &waktu);
        switch (waktu)
        {
        case 1:
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t\t Detik                                |\n");
            printf("\t| A. Detik ke Menit                                           |\n");
            printf("\t| B. Detik ke Jam                                             |\n");
            printf("\t| C. Detik ke Hari                                            |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &detik);
            switch (toupper(detik))
            {
            case 'A':
                printf("\n");
                printf("\t Detik ke Menit\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &ckea);
                printf("\n");
                cke = (float)ckea / 60;
                printf("\tHasilnya : %.2f", cke);
                printf(" Menit");
                break;

            case 'B':
                printf("\n");
                printf("\t Detik ke Jam\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &ckea);
                printf("\n");
                cke = (float)ckea / 60 / 60;
                printf("\tHasilnya : %.2f", cke);
                printf(" Jam");
                break;
            case 'C':
                printf("\n");
                printf("\t Detik ke Hari\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &ckea);
                printf("\n");
                cke = (float)ckea / 60 / 60 / 24;
                printf("\tHasilnya : %.2f", cke);
                printf(" Hari");
                break;
            default:
                printf("\n");
                printf("\tInput Yang Anda Masukkan Salah");
            }
            break;

        case 2:
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t\t Menit                                |\n");
            printf("\t| A. Menit ke Detik                                           |\n");
            printf("\t| B. Menit ke Jam                                             |\n");
            printf("\t| C. Menit ke Hari                                            |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &menit);
            switch (toupper(menit))
            {
            case 'A':
                printf("\n");
                printf("\t Menit ke Detik\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mekea);
                printf("\n");
                meke = mekea * 60;
                printf("\tHasilnya : %.f", meke);
                printf(" Detik");
                break;
            case 'B':
                printf("\n");
                printf("\t Menit ke Jam\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mekea);
                printf("\n");
                meke = (float)mekea / 60;
                printf("\tHasilnya : %.1f", meke);
                printf(" Jam");
                break;
            case 'C':
                printf("\n");
                printf("\t Menit ke Hari\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &mekea);
                printf("\n");
                meke = (float)mekea / 60 / 24;
                printf("\tHasilnya : %.2f", meke);
                printf(" Hari");
                break;
            default:
                printf("\n");
                printf("\tInput Yang Anda Masukkan Salah");
            }
            break;

        case 3:
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t\t Jam                                  |\n");
            printf("\t| A. Jam ke Detik                                             |\n");
            printf("\t| B. Jam ke Menit                                             |\n");
            printf("\t| C. Jam ke Hari                                              |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &jam);
            switch (toupper(jam))
            {
            case 'A':
                printf("\n");
                printf("\t Jam ke Detik\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &jkea);
                printf("\n");
                jke = jkea * 60 * 60;
                printf("\tHasilnya : %.f", jke);
                printf(" Detik");
                break;
            case 'B':
                printf("\n");
                printf("\t Jam ke Menit\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &jkea);
                printf("\n");
                jke = jkea * 60;
                printf("\tHasilnya : %.f", jke);
                printf(" Menit");
                break;
            case 'C':
                printf("\n");
                printf("\t Jam ke Hari\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &jkea);
                printf("\n");
                jke = (float)jkea / 24;
                printf("\tHasilnya : %.2f", jke);
                printf(" Hari");
                break;
            default:
                printf("\n");
                printf("\tInput Yang Anda Masukkan Salah");
            }
            break;

        case 4:
            printf("\n\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t| \t\t\t Hari                                 |\n");
            printf("\t| A. Hari ke Detik                                            |\n");
            printf("\t| B. Hari ke Menit                                            |\n");
            printf("\t| C. Hari ke Jam                                              |\n");
            printf("\t+~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~+\n");
            printf("\t Silahkan Pilih Satuan yang Ingin Anda Ubah : ");
            scanf("%s", &hari);
            switch (toupper(hari))
            {
            case 'A':
                printf("\n");
                printf("\t Hari ke Detik\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hkea);
                printf("\n");
                hke = hkea * 60 * 60 * 24;
                printf("\tHasilnya : %.f", hke);
                printf(" Detik");
                break;
            case 'B':
                printf("\n");
                printf("\t Hari ke Menit\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hkea);
                printf("\n");
                hke = hkea * 60 * 24;
                printf("\tHasilnya : %.f", hke);
                printf(" Menit");
                break;
            case 'C':
                printf("\n");
                printf("\t Hari ke Jam\n");
                printf("\t Masukkan Satuan : ");
                scanf("%d", &hkea);
                printf("\n");
                hke = hkea * 24;
                printf("\tHasilnya : %.f", hke);
                printf(" Jam");
                break;
            default:
                printf("\n");
                printf("\tInput Yang Anda Masukkan Salah");
            }
            break;
        default:
            printf("\n");
            printf("\t Input Yang Anda Masukkan Salah");
        }
        break;
    default:
        printf("\n");
        printf("\t Input Yang Anda Masukkan Salah");
    }
    printf("\n");
    printf("\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("\n\t\t\t\t\t\t-----------------------------\n\n");
    printf("\t\t\t\t\t\tTekan 'Enter' Untuk Mengulang");
    printf("\n\t\t\t\t\t\t\t\t");
    getch();
    system("cls");
    goto kembali;
}
