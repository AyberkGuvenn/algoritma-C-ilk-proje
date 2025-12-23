#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*

Düz Yazý

1.  Baþla
2.  Sisteme kayýtlý mý kontrol et
3.  Eðer kayýtlýysa adým 10 git
4.  Eðer deðilse adým 5 git
5.  Ad yaz
6.  Soyad yaz
7.  E posta yaz
8.  Þifre yaz
9.  Kayýt oluþtur
10. Giriþ yapma ekranýna git
11. E-posta yaz
12. Þifre yaz
13. Giriþ yaptýr
14. Ekrana paket seç yaz
15. Paket seç
16. Seçili mi kontrol et
17. Evet ise adým 19. git
18. Hayýr ise adým 14. git
19. Daha fazla eklenecek mi kontrol et
20. Evet ise adým 15. git
21. Hayýr ise adým 22 git
22. Ekrana ödeme yapýnýz yaz
23. Kart bilgilerini gir
24. Ödeme yap
25. Bitir
*/
int main()
{
    int kayit,paketsecimi,devam,yonlendirme;
    char ad[30],eposta[50],sifre[20],kartsahibi[60],kartno[17];
    char giriseposta[50],girissifre[20];
    char dosyaeposta[50],dosyasifre[20],dosyaad[30];
    int girisbasarili =0,toplamtutar=0;
    FILE *dosyakayit;
    int sepet[]={};
    int urunSayisi=0,gecerlisecim=0,i=0;
    int harf=1,j=0;
    printf("--- SISTEME HOSGELDINIZ ---\n");
    
    while(1)
    {
	printf("Sisteme kayitli misiniz? (1:Evet,0:Hayir):");
    scanf("%d",&kayit);
    while(getchar()!= '\n');
    if(kayit==1 || kayit==0)
    	break;
    else
    	printf("Hatali giris.Sadece 0 veya 1 giriniz.\n\n");
	}
	
    while(girisbasarili==0)
	{
		if (kayit==0)
	{
        printf("\n--- YENI KAYIT OLUSTUR ---\n");
        printf("Kullanici Adiniz: ");
		scanf("%s",ad);
        printf("E-posta adresiniz: ");
		scanf("%s",eposta);
        printf("Sifreniz: ");
		scanf("%s",sifre);
		dosyakayit=fopen("kullanicilar.txt","a");
		if(dosyakayit!=NULL)
		{
			fprintf(dosyakayit,"%s %s %s\n",ad,eposta,sifre);
			fclose(dosyakayit);   
        	printf("Kayit basariyla olusturuldu!\n");
   		}
   		kayit=1;
	}
	printf("\n--- GIRIS YAPMA EKRANI ---\n");
    printf("E-posta: "); 
	scanf("%s",giriseposta);
    printf("Sifre: ");
	scanf("%s",girissifre);
	
	dosyakayit=fopen("kullanicilar.txt","r"); 
	
	if(dosyakayit==NULL)
	{
		printf("Kayit bulunamadi,kayit olunuz.");
		return 1;
	}
	int kayitbulundu=0;
    while(fscanf(dosyakayit,"%s %s %s",dosyaad,dosyaeposta,dosyasifre)!=EOF)
    {
    	if(strcmp(giriseposta,dosyaeposta)==0 && strcmp(girissifre,dosyasifre)==0)
    	{
    		girisbasarili=1;
    		kayitbulundu=1;
    		strcpy(ad,dosyaad);
    		break;
		}
	}
	
	fclose(dosyakayit);
	if(girisbasarili==1)
		printf("Giris basarili. Hosgeldiniz %s.\n",dosyaad);
 	else
	 	{
 		printf("Hatali eposta veya sifre.\nTekrar deneyiniz.\nKayitli degilseniz kayit olunuz.(1:Kayit ol,0:Tekrar dene.)\n");
		scanf("%d",&yonlendirme);
		while (getchar()!='\n');
 		}
 		if(yonlendirme==1)
 			kayit=0;
 		else 
 			kayit=1;
	}
	
	while (1)
	{
    printf("\n--- Paket Secim Paneli ---\n");
    printf("1. Temel Paket(350TL)\n2. Standart Paket(440TL)\n3. Premium Paket(730TL)\n");
    printf("Seciminizi girin: ");

    if(scanf("%d",&paketsecimi)!=1)
	{
        printf("Gecersiz secim. Lutfen 1-3 arasinda bir sayi girin.\n");
        while (getchar() != '\n'); 
        	continue;
    }

    if (paketsecimi >= 1 && paketsecimi <= 3)
	{
        sepet[urunSayisi++]=paketsecimi;
        if (paketsecimi==1) 
		toplamtutar=toplamtutar+350;
        else if (paketsecimi==2) 
		toplamtutar=toplamtutar+440;
        else if (paketsecimi==3)
		toplamtutar=toplamtutar+730;
        printf("Paket sepete eklendi.Toplam %d TL\n",toplamtutar);
    } 
		else 
		{
        	printf("Gecersiz secim.Lutfen 1-3 arasinda bir sayi girin.\n");
        	continue;
    	}
    while(gecerlisecim==0)
    {
    	printf("Baska paket eklemek ister misiniz? (1: Evet, 0: Hayir): ");
		if(scanf("%d",&devam)!=1)
		{
			printf("Lutfen sadece 0 veya 1 giriniz.\n");
        	while (getchar()!='\n');
        	continue;
		}
		if (devam==1 || devam==0) 
        {
        	break;
		}
		else 
		{
			printf("Lutfen sadece 0 veya 1 giriniz.\n");  
		}
		if(devam==0)
		break;	  
	}
   		if(devam==0)
		break;	 
	}
    
    printf("\n--- ODEME EKRANI ---\n");
    printf("Sectiginiz Paketler: ");
    
    for (i=0;i<urunSayisi;i++)
	{
        printf("%d.Paket ", sepet[i]);
    }
    
    printf("\nLutfen Odeme Yapiniz.\n");
    printf("\nODENMESI GEREKEN TOPLAM TUTAR: %d TL\n", toplamtutar);
    printf("Kart Uzerindeki Ad Soyad: ");
    while(getchar()!='\n');
    
    gets(kartsahibi);
    
    while(1)
    {
    	harf=1;
    	printf("16 Hane olucak sekilde kart numarasi: ");
    	scanf("%s",kartno);
    	
    	if(strlen(kartno)!=16)
		{
            printf("Kart numarasi 16 haneli olmalidir.Tekrar deneyin.\n");
            continue;
        }
    	
    	for(j=0;j<16;j++)
    	{
    		if(kartno[j]>'9' || kartno[j]<'0')
    		{
    			harf=0;
    			break;			}
		}
		if(harf==1)
			break;
		else
			printf("Kart numarasi sadece rakamlardan olusmalidir.\n");
	}
	
    printf("\nIslem Basarili.\n");
    printf("Odemeniz Alinmistir.Iyi gunler.\n");

    return 0;
}
