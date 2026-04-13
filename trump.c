#include <stdio.h>
 int main() {
   int usia;

   printf("Masukan usia; ");
    scanf("%d" , &usia);

    if (usia <= 12){
        printf("katagori: Anak-Anak");
    }
    else if (usia <= 17){
        printf("katagori: Remaja");
    }
    else if (usia <= 60){
        printf("katagori: Dewasa");
    }
    else if (usia >= 60){
        printf("katagori: Lansia");
    }
    return 0;




 }