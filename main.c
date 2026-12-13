/*TAKVİM ÖDEVİ*/
//Benim kullandığım sürümde getch() kabul edilmiyor bu yüzden _getch() kullanmak durumunda kaldım.
//11899932754-Leylifer KESİCİ Bu kodlar Visual Studio2022 ile yazılmıştır

char gecici_tus;
int gun_limitleri[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };//ayların günlerini belirlemek için
int main(); void kontrol(char tus); void kontrol1(char tus); void asil();
//fonksiyonları baştan tanımlayıp iç içe kullanabilmem için baştan tanımladım
#define esc 27
int tus, ilk;
#define norm "28"
#define artik "29"//normalde bunları şubat ayı için kullanacaktım ama kullanmadım
//Buradakiler char cinsinden sayıları aldığımdan dolayı kullandığım rakamların ascıı karşılıkları yerine kullandığım 
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>//renkler için
#include<conio.h>//_getch() için

char aylar[12][10] = { "OCAK","SUBAT","MART","NISAN","MAYIS","HAZIRAN","TEMMUZ","AGUSTOS","EYLUL","EKIM","KASIM","ARALIK" };
//12 aydan nisan haziran eylül kasım 30 çeker şubat haricide 31(bir) çekiyor

int yil = 0;
int main()
{

	int en = 80, boy = 20;
	//karakterin işaretinden dolayı hata verdiğinden böyle yapmak durumunda kaldım 
	unsigned char sagust = 187;
	unsigned char solust = 201;
	unsigned char solalt = 200;
	unsigned char sagalt = 188;
	unsigned char en_ = 205;
	unsigned char boy_ = 186;
	char bos = 32;
	printf("\n\n\n\n\n\n\n\n\n\n");
	for (int i = 0; i <= en + 54; i++)//üst satır için
		//ortalamk için 34 satır sağa kaydırmam gerekti normalde 20 boşluk bırakmıştım tam ortalansın diye arttırdım
	{
		if (i >= 0 && i < 74)
		{
			printf("%c", bos);
		}
		else if (i == 74)
		{
			printf("%c", solust);
		}
		else if (i > 74 && i <= en + 53) {
			printf("%c", en_);
		}
		else if (i == en + 54)
		{
			printf("%c\n", sagust);
		}
	}


	// orta gövde
	for (int r = 0; r < boy; r++)//boyun tümünde uygulanması için
	{
		for (int k = 0; k < 74; k++)
		{
			printf("%c", bos);//kutuyu dipten başlatmaması için
		}
		printf("%c", boy_);//bir tane ║ koyacağından dolayı döngü dışında yazdım
		for (int c = 74; c < en + 53; c++)//eğer olmazsa c=11 yap c=20idi
		{
			if (c == 96 && r == 5)
			{
				printf("TAKVIM PROGRAMI");
				c += 15;//cümle 15 karakter olduğundan dolayı c yi yani sütunu(1 boşluk sağa kaydı yani) arttırmış oldum
				printf("%c", bos);
				continue;
			}
			else if (c == 84 && r == 11)
			{
				printf("Devam etmek icin D veya d tusuna basiniz");
				c += 40;
				printf("%c", bos);
				continue;
			}
			else if (c == 90 && r == 14)
			{
				printf("CIKIS icin ESC tusuna basiniz");
				c += 29;
				printf("%c", bos);
				continue;
			}
			printf("%c", bos);//60 boşluk ortada metinlerin konulduğu kısımlar

		}
		printf("%c\n", boy_);//bir tane ║ koyacağından dolayı döngü dışında yazdım

	}
	for (int j = 0; j <= en + 54; j++)//en alt kısım
	{

		if (j >= 0 && j < 74)
		{
			printf("%c", bos);
		}
		else if (j == 74)
		{
			printf("%c", solalt);
		}
		else if (j > 74 && j <= en + 53)
		{
			printf("%c", en_);
		}
		else if (j == en + 54)
		{
			printf("%c\n", sagalt);
		}
	}

	char ilk = _getche();
	kontrol(ilk);
}

void asil()
{
	yil = 0;
	/*Her yıl girişinde yıulın 0 lanması için daha doğrusu ikinci veya
	daha fazla arka arkaya girildiğinde karışıklık olmaması için */
	int sayi = 0;
	system("cls");
	int ay, gun;
	printf("\n\n\n\t\t\t               TAKVIM PROGRAMI\n            --------------------------------------------------------------\n\n\n\t\t\tTakvimini gormek istediginiz yili girin: \n\t\t\t");

	gecici_tus = _getch();//adet için girilen her karakter için 
	//döngünün içeride olduğunda iki kez karakter girmem gerekiyor o yzüden ilk alım dışarıdan


	do {

		//do while bir kez ilaki çalıştırmak zorunda olduğundan dolayı kullandım

		if (gecici_tus >= '0' && gecici_tus <= '9') //0 dan 9 a kadar olan rakamlardan biri girildiği müddetçe burada kalmalı 
		{
			printf("%c", gecici_tus);
			yil = yil * 10 + (gecici_tus - '0');
			/*gecici_tus girilen rakamın ascıı karşılığı buda  48 - 57 arasında olacağı anlamına geliyor eğer ben bu karşılığı
			0 ın ascıı karşılığından çıkardığımda o rakama ulaşmış oluyorum sonra bundan sonra alacağım karakter yine bunu sağladığında
			o bu sefer gecici_tus-'0' yerine gisicek eskiside yani bir önceki oda 10 ile çarpılır
			bu böyle devam eder ama mesela ilk üçlü şu şekilde olur ise 1 2 3
			ilk 0+1 sonra 1*10+2 daha sonrada 12*10+3 şeklinde en sonunda bilgisayara 123 diye aktarılmış oluyor*/
		}
		else {
			kontrol1(gecici_tus);
		}
		gecici_tus = _getch();
	} while (gecici_tus >= 48 && gecici_tus <= 57);

	if (yil < 1910 || yil > 2090) {
		printf("\n\n\t\t [!] HATA: Girdiginiz yil (%d) uygun degil!", yil);
		printf("\n\t\t Lutfen 1090 ile 2090 arasinda bir deger giriniz.");
		printf("\n\n\t\t Devam etmek icin bir tusa basin...");
		char tus = _getch();
		if (tus == esc) {
			kontrol1(tus);
			return;
		}
		asil(); // Hata varsa fonksiyonu baştan çağırıyoruz (Rekürsiyon)
		return;
	}

	if ((yil % 4 == 0 && yil % 100 != 0) || (yil % 400 == 0)) {
		gun_limitleri[1] = 29;
	}
	for (int m = 0; m < 12; m++) {
		printf("\n\n\t\t%s\t\t\t\n", aylar[m]);
		printf("  Pzt  Sal  Car  Per   Cum \033[31mCmt  Paz\033[0m \n");
		//printf(" Pzt  Sal  Car  Per  Cum  \n");

		// --- ZELLER ALGORİTMASI HESABI ---
		int q = 1; // Ayın 1. günü
		int mm = m + 1;
		int yy = yil;
		if (mm < 3) { // Ocak ve Subat icin yil ve ay düzenlemesi
			mm += 12;
			yy--;
		}
		int k = yy % 100;
		int j = yy / 100;

		// Zeller Formülü (Haftanın gününü bulur: 0=Cmt, 1=Paz, 2=Pzt...)
		int h = (q + (13 * (mm + 1) / 5) + k + (k / 4) + (j / 4) + (5 * j)) % 7;

		// Formül sonucunu bizim Pzt-Paz düzenine çevirelim (0=Pzt, 6=Paz yapalım)
		int baslangic_boslugu = (h + 5) % 7;


		// 1. Ayın ilk gününe kadar boşluk bırak
		for (int i = 0; i < baslangic_boslugu; i++) {
			printf("     ");
			sayi++;
		}

		// 2. Günleri yazdır
		for (int d = 1; d <= gun_limitleri[m]; d++) {
			int haftaninGunu = sayi % 7;

			if (haftaninGunu == 5 || haftaninGunu == 6) {
				// Hafta sonu: Kırmızı bastır 
				printf("\033[31m%5d\033[0m", d);
			}
			else {
				// Hafta içi: Normal bastır 
				printf("%5d", d);
			}

			if (haftaninGunu == 6) { // Pazar ise alt satıra geç 
				printf("\n");
			}
			sayi++;

		}
		printf("\n|------------------------------------------|");
		sayi = 0;
	}

	kontrol1(tus);





}
void kontrol(char tus)
{
	if (tus == 'd' || tus == 'D')
	{
		asil();
	}
	else {
		kontrol1(tus);
	}
}
void kontrol1(char tus)
{
	if (tus == esc)
	{
		system("cls");
		printf("\n\nCikmak istediginizden emin misiniz? (E/H)");
		tus = _getche();
		if (tus == 'E' || tus == 'e')
		{
			system("cls");
			printf("Cikis yaptiniz");
			//normalde buraya return 0 koymuştum ama geri ana sayfaya dönmüyordu o yüzden silmiş oldum
			tus = _getch();
			system("cls");
			main();

		}
		else {
			tus = _getch();
			system("cls");
			main();
		}
	}
	else {
		tus = _getch();
		system("cls");
		main();
	}
}

