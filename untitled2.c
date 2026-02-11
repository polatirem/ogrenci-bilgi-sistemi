#include <stdio.h>
#include <string.h>
#include <stdlib.h>
struct student{
    int ID;
    char isim[50];
    char soyisim[50];
    float vize;
    float final;

};

void printMenu(){
     printf("\n-------Ana Menu------\n");
        printf("1. Kayit Ekle\n");
        printf("2. Kayit Düzeltme\n");
        printf("3. Kayit Silme\n");
        printf("4. Kayit Arama\n");
        printf("5. Kayit Listeleme\n");
        printf("6. cikis\n");
        printf("seciminizi yapiniz: ");

}

int main(){
    printf("Hosgeldiniz!\n");
    int secim;
    while(1){
       printMenu();
       scanf("%d",&secim);

       if(secim==1){
        printf("Programdan cikiliyor...\n");
        break;
       }else{
        printf("Gecersiz secim, tekrar deneyiniz.\n");
        
       }
    }
    return 0;
}
