#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <stdbool.h>

int main()
{
    setlocale(LC_ALL,"Turkish");
    bool isQuit = false;
    while(isQuit == false){
        int quit;
        char karakter;
        printf("Bana bir karakter söyle, sana onun ascii değerini söyleyeyim...\n");
        scanf(" %c",&karakter);

        //65-90 büyük harfler
        //97-122 küçük harfler

        int karakterinAsciiDegeri = karakter;
        if(karakterinAsciiDegeri>=65 && karakterinAsciiDegeri<=90){
            printf("%c büyük bir harftir ve ASCII değeri %d'dir...\n", karakter, karakterinAsciiDegeri);
        }
        else if(karakterinAsciiDegeri>=97 && karakterinAsciiDegeri<=122){
            printf("%c küçük bir harftir ve ASCII değeri %d'dir...\n", karakter, karakterinAsciiDegeri);
        }
        else{
            printf("LÜtfen a-z ya da A-Z aralığında bir karakter giriniz...\n");
        }
        printf("Çıkış yapmak isterseniz 1, devam etmek için ise 2 numaralı tuşa basınız... \n");
        scanf("%d",&quit);
        if(quit == 1){
            isQuit = true;
            printf("Çıkış yapılıyor...");
        }
        if(quit == 2){
            isQuit = false;
        }
    }
    return 0;
}
