#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Struct yapýsýyla deðiþkenlerini tanýmladým
struct student {
    int ID;
    char isim[50];
    char soyisim[50];
    float vize;
    float final;
};

// Menü yazdýrma fonksiyonu oluþturdum
void printMenu() {
    printf("\n-------Ana Menu------\n");
    printf("1. Kayit Ekle\n");
    printf("2. Kayit Duzeltme\n");
    printf("3. Kayit Silme\n");
    printf("4. Kayit Arama\n");
    printf("5. Kayit Listeleme\n");
    printf("6. Cikis\n");
    printf("Seciminizi yapiniz: ");
}

// Kayýt ekleme fonksiyonu oluþturdum
void kayitEkle(struct student students[], int *count) {
    if (*count >= 100) {
        printf("Maksimum kayit sayisina ulasildi. Yeni kayit eklenemez.\n");
        return;
    }
    printf("Ogrenci ID: ");
    scanf("%d", &students[*count].ID);

    getchar(); // \n hata verice böyle bir yol denemek istedim

    printf("Ogrenci Adi: ");
    scanf("%s", students[*count].isim);

    printf("Ogrenci Soyadi: ");
    scanf("%s", students[*count].soyisim);

    printf("Vize Notu: ");
    scanf("%f", &students[*count].vize);

    printf("Final Notu: ");
    scanf("%f", &students[*count].final);

    (*count)++;
    printf("Kayit basariyla eklendi!\n");
}

// Kayýt düzeltme fonksiyonu oluþturdum
void kayitDuzelt(struct student students[], int count) {
    int id, found = 0;
    int i ;

    printf("Duzeltmek istediginiz ogrencinin ID'sini giriniz: ");
    scanf("%d", &id);

    getchar(); // \n hata verice böyle bir yol denemek istedim

    for ( i = 0; i < count; i++) {
        if (students[i].ID == id) {
            found = 1;

            printf("Yeni ogrenci adi: ");
            scanf("%s", students[i].isim);

            printf("Yeni ogrenci soyadi: ");
            scanf("%s", students[i].soyisim);

            printf("Yeni vize notu: ");
            scanf("%f", &students[i].vize);

            printf("Yeni final notu: ");
            scanf("%f", &students[i].final);

            printf("Kayit basariyla guncellendi!\n");
            break;
        }
    }

    if (!found) {
        printf("ID %d'ye ait bir kayit bulunamadi.\n", id);
    }
}

// Kayýt silme fonksiyonu oluþturdum
void kayitSil(struct student students[], int *count) {
    if (*count == 0) {
        printf("Hic kayit yok, silinecek kayit bulunamadi.\n");
        return;
    }

    int id, found = 0;
    int i ;
    int j;
    printf("Silmek istediginiz ogrencinin ID'sini giriniz: ");
    scanf("%d", &id);

    getchar(); // \n hata verice böyle bit yol denemek istedim

    for ( i = 0; i < *count; i++) {
        if (students[i].ID == id) {
            found = 1;
            
            for (j = i; j < *count - 1; j++) {
                students[j] = students[j + 1]; // Kayýtlarý kaydýrdým boþluk olmasýn diye
            }
            (*count)--; // Öðrenci sayýsýný azalttým
            printf("ID %d olan kayit basariyla silindi.\n", id);
            break;
        }
    }

    if (!found) {
        printf("ID %d'ye ait bir kayit bulunamadi.\n", id);
    }
}

// Kayýt arama fonksiyonu oluþturdum
void kayitAra(struct student students[], int count) {
    printf("Mevcut kayit sayisi: %d\n", count); // mevcut kayýt sayýsýný yazdýrdým

    int id, found = 0;
    int i ;

    printf("Aramak istediginiz ogrencinin ID'sini giriniz: ");
    scanf("%d", &id);

    getchar(); // \n hata verice böyle bir yol denemek istedim

    for ( i = 0; i < count; i++) {
        if (students[i].ID == id) {
            found = 1;
            printf("ID: %d\n Ýsim: %s\n Soyisim: %s\n Vize: %.2f\n Final: %.2f\n",
                   students[i].ID, students[i].isim, students[i].soyisim,
                   students[i].vize, students[i].final);
            break;
        }
    }
    if (!found) {
        printf("ID %d'ye ait kayit bulunamadi.\n", id);
    }
}

// Kayýt listeleme fonksiyonu oluþturdum
void kayitListele(struct student students[], int count){
	int i;
    if(count == 0){
        printf("Listeleyecek kayit bulunamadi.\n");
        return;
    }
    printf("\n-------Kayitli Ogrenciler---------\n");
    for(i = 0; i < count; i++){
        printf("ID: %d\n Ýsim: %s\n Soyisim: %s\n Vize: %.2f\n Final: %.2f\n", 
               students[i].ID, students[i].isim, students[i].soyisim, 
               students[i].vize, students[i].final);
    }
    printf("----------------------------------\n");
}


int main() {
    struct student students[100]; // Öðrenci listesi en fazla 100 elemanlý olsun diye sýnýr koydum
    int count = 0; //  Mevcut Öðrenci sayýsýný gösteriyor
    int secim; 

    printf("Hosgeldiniz!\n");

    while (1) {
        printMenu();
        scanf("%d", &secim);
        getchar(); 

        switch (secim) {
            case 1:
                kayitEkle(students, &count);
                break;

            case 2:
                kayitDuzelt(students, count);
                break;

            case 3:
                kayitSil(students, &count);
                break;

            case 4:
                kayitAra(students, count);
                break;
                
            case 5:
                kayitListele(students,count);
                break;

            case 6:
                printf("Programdan cikiliyor...\n");
                return 0;

            default:
                printf("Gecersiz secim, tekrar deneyin.\n");
                break;
        }
    }
    return 0;
}
