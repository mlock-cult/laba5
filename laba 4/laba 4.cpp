#include <stdio.h>
#include <Windows.h>
#include <math.h> 

//4.1.1
int isLeapYear(int year) {
	if (year % 400 == 0)
		return 1;
	if (year % 100 == 0)
		return 0;
	if (year % 4 == 0)
		return 1;
	return 0;
}

void main() {
	int year_begin;
	int year_end;
	
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	printf("Введите начало и конец \nинтервала в годах: ");
	scanf_s("%d%d", &year_begin, &year_end);

	int num = year_begin;

	do {
		if (isLeapYear(num))
			printf("%d\t", num);
		num++;
	} while (num <= year_end);
}


//4.1.2
//int isPrime(int num) {
//	if (num < 4) return 1;
//	
//	int i = 2;
//	do {
//		if (num % i == 0)
//			return 0;
//		i++;
//	} while (i < num);
//	return 1;
//}
//
//void main() {
//	int fs_num;
//	int ls_num;
//	
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//
//	printf("Введите 2 числа (начало и конец): ");
//	scanf_s("%d%d", &fs_num, &ls_num);
//
//	int n = fs_num;
//	do {
//		if (isPrime(n))
//			printf("%d\t", n);
//		n++;
//	} while (n <= ls_num);
//}

//4.1.3
//int sumDigits(int number) {
//	int summa = 0;
//	do {
//		summa += number % 10;
//		number /= 10;
//	} while (number > 0);
//	return summa;
//}
//
//void main() {
//	int fs_num;
//	int ls_num;
//	
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//
//	printf("Введите 2 числа (начало и конец): ");
//	scanf_s("%d%d", &fs_num, &ls_num);
//
//	int n = fs_num;
//	do {
//		printf("Сумма цифр(%d) = %d\n", n, sumDigits(n));
//		n++;
//	} while (n <= ls_num);
//}

//4.1.4
//int fine_GR(int v, int vMax) {
//	if (v < vMax + 10) return 30;
//	if (v < vMax + 11) return 50;
//	if (v < vMax + 16) return 70;
//	if (v < vMax + 21) return 80;
//	if (v < vMax + 26) return 100;
//	if (v < vMax + 31) return 160;
//	if (v < vMax + 41) return 200;
//	if (v < vMax + 51) return 280;
//	if (v < vMax + 61) return 480;
//	return 680;
//}
//
//void main() {
//	int v;
//	int v_max;
//	
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//
//	printf("Введите 2 числа \n(вашу скорость и ограничение на этом участке): ");
//	scanf_s("%d%d", &v, &v_max);
//
//	printf("Штраф: %d евро", fine_GR(v, v_max));
//}

//4.1.5
//В результатах поиска есть конкретные 
//пропорции : в обычном тесте для пирога 
//на 800 г муки приходится 1 яйцо, 
//то есть 1, 25 яйца на 1 кг муки.
//Это значение можно взять за основу
//расчёта в функции.
//int calc_eggs(int kg) {
//	int eggs;
//
//	eggs = kg * 1.25;
//
//	return eggs;
//}
//
//void main() {
//	int weight;
//	int eggs;
//
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//
//	printf("Введите общий вес теста (кг): \n");
//	scanf_s("%d", &weight);
//
//	eggs = calc_eggs(weight);
//
//	printf("Потребуется яиц: %d шт.\n", eggs);
//}


//4.1.6
//страна Китай
//int ndfl_cn(int n) {
//    int t;
//
//    if (n <= 36000) {
//        t = n * 0.03 - 0;
//    }
//    else if (n <= 144000) {
//        t = n * 0.10 - 2520;
//    }
//    else if (n <= 300000) {
//        t = n * 0.20 - 16920;
//    }
//    else if (n <= 420000) {
//        t = n * 0.25 - 31920;
//    }
//    else if (n <= 660000) {
//        t = n * 0.30 - 52920;
//    }
//    else if (n <= 960000) {
//        t = n * 0.35 - 85920;
//    }
//    else {
//        t = n * 0.45 - 181920;
//    }
//
//    if (t < 0) t = 0;
//    return t;
//	}
//	
//void main() {
//	int n;
//	
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	
//	printf("Введите месячный доход (юани): \n");
//	scanf_s("%d", &n);
//    int ndfl = ndfl_cn(n);
//    printf("НДФЛ: %d юаней\n", ndfl);
//    printf("На руки: %d юаней\n", n-ndfl);
//	}

//4.2.1

//#define PI 3.14159
//
//#define CIRCLE_AREA(r) (PI * (r) * (r))
//#define CIRCLE_LEN(r) (2 * PI * (r))
//#define RECT_AREA(a, b) ((a) * (b))
//#define TRIANGLE_AREA(a, h) (0.5 * (a) * (h))
//#define CUBE_VOL(a) ((a) * (a) * (a))
//#define BOX_VOL(a, b, c) ((a) * (b) * (c))
//#define CUBE_SURF(a) (6 * (a) * (a))
//#define TRAPEZOID_AREA(a, b, h) (((a) + (b)) / 2.0 * (h))
//#define RECT_PERIM(a, b) (2 * ((a) + (b)))
//#define RHOMBUS_AREA(d1, d2) ((d1) * (d2) / 2.0)
//#define CYLINDER_VOL(r, h) (PI * (r) * (r) * (h))
//#define SPHERE_SURF(r) (4 * PI * (r) * (r))
//#define CONE_VOL(r, h) (PI * (r) * (r) * (h) / 3.0)
//#define TRIANGLE_PERIM(a, b, c) ((a) + (b) + (c))
//#define HYPOTENUSE(a, b) ((int)sqrt((a) * (a) + (b) * (b)))
//
//
//void main() {
//	int choice;
//	int a, b, c, h, r, d1, d2;
//
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//
//	printf("Выберите формулу:\n");
//	printf("  1  - Площадь круга\n");
//	printf("  2  - Длина окружности\n");
//	printf("  3  - Площадь прямоугольника\n");
//	printf("  4  - Площадь треугольника\n");
//	printf("  5  - Объём куба\n");
//	printf("  6  - Объём параллелепипеда\n");
//	printf("  7  - Площадь поверхности куба\n");
//	printf("  8  - Площадь трапеции\n");
//	printf("  9  - Периметр прямоугольника\n");
//	printf(" 10  - Площадь ромба\n");
//	printf(" 11  - Объём цилиндра\n");
//	printf(" 12  - Площадь поверхности сферы\n");
//	printf(" 13  - Объём конуса\n");
//	printf(" 14  - Периметр треугольника\n\n");
//	printf(" 15  - Гипотенуза прямоугольного треугольника\n");
//	printf("Ваш выбор: ");
//	scanf_s("%d", &choice);
//
//	switch (choice) {
//
//	case 1:
//		printf("Введите радиус: ");
//		scanf_s("%d", &r);
//		printf("S = %d\n", CIRCLE_AREA(r));
//		break;
//	case 2:
//		printf("Введите радиус: ");
//		scanf_s("%d", &r);
//		printf("C = %d\n", CIRCLE_LEN(r));
//		break;
//	case 3:
//		printf("Введите стороны a и b: ");
//		scanf_s("%d%d", &a, &b);
//		printf("S = %d\n", RECT_AREA(a, b));
//		break;
//	case 4:
//		printf("Введите основание и высоту: ");
//		scanf_s("%d%d", &a, &h);
//		printf("S = %d\n", TRIANGLE_AREA(a, h));
//		break;
//	case 5:
//		printf("Введите ребро: ");
//		scanf_s("%d", &a);
//		printf("V = %d\n", CUBE_VOL(a));
//		break;
//	case 6:
//		printf("Введите рёбра a, b, c: ");
//		scanf_s("%d%d%d", &a, &b, &c);
//		printf("V = %d\n", BOX_VOL(a, b, c));
//		break;
//	case 7:
//		printf("Введите ребро: ");
//		scanf_s("%d", &a);
//		printf("S = %d\n", CUBE_SURF(a));
//		break;
//	case 8:
//		printf("Введите основания a, b и высоту h: ");
//		scanf_s("%d%d%d", &a, &b, &h);
//		printf("S = %d\n", TRAPEZOID_AREA(a, b, h));
//		break;
//	case 9:
//		printf("Введите стороны a и b: ");
//		scanf_s("%d%d", &a, &b);
//		printf("P = %d\n", RECT_PERIM(a, b));
//		break;
//	case 10:
//		printf("Введите диагонали d1 и d2: ");
//		scanf_s("%d%d", &d1, &d2);
//		printf("S = %d\n", RHOMBUS_AREA(d1, d2));
//		break;
//	case 11:
//		printf("Введите радиус и высоту: ");
//		scanf_s("%d%d", &r, &h);
//		printf("V = %d\n", CYLINDER_VOL(r, h));
//		break;
//	case 12:
//		printf("Введите радиус: ");
//		scanf_s("%d", &r);
//		printf("S = %d\n", SPHERE_SURF(r));
//		break;
//	case 13:
//		printf("Введите радиус и высоту: ");
//		scanf_s("%d%d", &r, &h);
//		printf("V = %d\n", CONE_VOL(r, h));
//		break;
//	case 14:
//		printf("Введите стороны a, b, c: ");
//		scanf_s("%d%d%d", &a, &b, &c);
//		printf("P = %d\n", TRIANGLE_PERIM(a, b, c));
//		break;
//	case 15:
//		printf("Введите катеты a и b: ");
//		scanf_s("%d%d", &a, &b);
//		printf("c = %d\n", HYPOTENUSE(a, b));
//		break;
//	}
//}
//4.2.2
//#define PI 3.14159265358979
//
//#define F_TO_C(f)        (((f) - 32) * 5.0 / 9.0)
//#define C_TO_F(c)        ((c) * 9.0 / 5.0 + 32)
//#define KMH_TO_MS(v)     ((v) / 3.6)
//#define MS_TO_KMH(v)     ((v) * 3.6)
//#define DEG_TO_RAD(d)    ((d) * PI / 180.0)
//#define RAD_TO_DEG(r)    ((r) * 180.0 / PI)
//#define C_TO_K(c)        ((c) + 273.15)
//#define K_TO_C(k)        ((k) - 273.15)
//#define INCH_TO_MM(i)    ((i) * 25.4)
//#define MM_TO_INCH(m)    ((m) / 25.4)
//#define MILE_TO_KM(m)    ((m) * 1.609344)
//#define KM_TO_MILE(k)    ((k) / 1.609344)
//#define OZ_TO_G(o)       ((o) * 28.3495)
//#define G_TO_OZ(g)       ((g) / 28.3495)
//#define ACRE_TO_HA(a)    ((a) * 0.404686)
//#define HA_TO_ACRE(h)    ((h) / 0.404686)
//#define GAL_TO_L(g)      ((g) * 3.78541)
//#define L_TO_GAL(l)      ((l) / 3.78541)
//#define PA_TO_MMHG(p)    ((p) * 0.00750062)
//#define MMHG_TO_PA(m)    ((m) * 133.322)
//
//void main() {
//	int choice;
//	double x;
//
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//
//	printf("Выберите перевод:\n");
//	printf("  1  - Фаренгейт -> Цельсий\n");
//	printf("  2  - Цельсий -> Фаренгейт\n");
//	printf("  3  - км/ч -> м/с\n");
//	printf("  4  - м/с -> км/ч\n");
//	printf("  5  - Градусы -> Радианы\n");
//	printf("  6  - Радианы -> Градусы\n");
//	printf("  7  - Цельсий -> Кельвины\n");
//	printf("  8  - Кельвины -> Цельсий\n");
//	printf("  9  - Дюймы -> Миллиметры\n");
//	printf(" 10  - Миллиметры -> Дюймы\n");
//	printf(" 11  - Мили -> Километры\n");
//	printf(" 12  - Километры -> Мили\n");
//	printf(" 13  - Унции -> Граммы\n");
//	printf(" 14  - Граммы -> Унции\n");
//	printf(" 15  - Акры -> Гектары\n");
//	printf(" 16  - Гектары -> Акры\n");
//	printf(" 17  - Галлоны -> Литры\n");
//	printf(" 18  - Литры -> Галлоны\n");
//	printf(" 19  - Паскали -> мм рт.ст.\n");
//	printf(" 20  - мм рт.ст. -> Паскали\n");
//	printf("Ваш выбор: ");
//	scanf_s("%d", &choice);
//
//	switch (choice) {
//
//	case 1:
//		printf("Введите градусы по Фаренгейту: ");
//		scanf_s("%lf", &x);
//		printf("Цельсий: %.4f\n", F_TO_C(x));
//		break;
//
//	case 2:
//		printf("Введите градусы по Цельсию: ");
//		scanf_s("%lf", &x);
//		printf("Фаренгейт: %.4f\n", C_TO_F(x));
//		break;
//
//	case 3:
//		printf("Введите км/ч: ");
//		scanf_s("%lf", &x);
//		printf("м/с: %.4f\n", KMH_TO_MS(x));
//		break;
//
//	case 4:
//		printf("Введите м/с: ");
//		scanf_s("%lf", &x);
//		printf("км/ч: %.4f\n", MS_TO_KMH(x));
//		break;
//
//	case 5:
//		printf("Введите градусы: ");
//		scanf_s("%lf", &x);
//		printf("Радианы: %.4f\n", DEG_TO_RAD(x));
//		break;
//
//	case 6:
//		printf("Введите радианы: ");
//		scanf_s("%lf", &x);
//		printf("Градусы: %.4f\n", RAD_TO_DEG(x));
//		break;
//
//	case 7:
//		printf("Введите Цельсий: ");
//		scanf_s("%lf", &x);
//		printf("Кельвины: %.4f\n", C_TO_K(x));
//		break;
//
//	case 8:
//		printf("Введите Кельвины: ");
//		scanf_s("%lf", &x);
//		printf("Цельсий: %.4f\n", K_TO_C(x));
//		break;
//
//	case 9:
//		printf("Введите дюймы: ");
//		scanf_s("%lf", &x);
//		printf("Миллиметры: %.4f\n", INCH_TO_MM(x));
//		break;
//
//	case 10:
//		printf("Введите миллиметры: ");
//		scanf_s("%lf", &x);
//		printf("Дюймы: %.4f\n", MM_TO_INCH(x));
//		break;
//
//	case 11:
//		printf("Введите мили: ");
//		scanf_s("%lf", &x);
//		printf("Километры: %.4f\n", MILE_TO_KM(x));
//		break;
//
//	case 12:
//		printf("Введите километры: ");
//		scanf_s("%lf", &x);
//		printf("Мили: %.4f\n", KM_TO_MILE(x));
//		break;
//
//	case 13:
//		printf("Введите унции: ");
//		scanf_s("%lf", &x);
//		printf("Граммы: %.4f\n", OZ_TO_G(x));
//		break;
//
//	case 14:
//		printf("Введите граммы: ");
//		scanf_s("%lf", &x);
//		printf("Унции: %.4f\n", G_TO_OZ(x));
//		break;
//
//	case 15:
//		printf("Введите акры: ");
//		scanf_s("%lf", &x);
//		printf("Гектары: %.4f\n", ACRE_TO_HA(x));
//		break;
//
//	case 16:
//		printf("Введите гектары: ");
//		scanf_s("%lf", &x);
//		printf("Акры: %.4f\n", HA_TO_ACRE(x));
//		break;
//
//	case 17:
//		printf("Введите галлоны: ");
//		scanf_s("%lf", &x);
//		printf("Литры: %.4f\n", GAL_TO_L(x));
//		break;
//
//	case 18:
//		printf("Введите литры: ");
//		scanf_s("%lf", &x);
//		printf("Галлоны: %.4f\n", L_TO_GAL(x));
//		break;
//
//	case 19:
//		printf("Введите паскали: ");
//		scanf_s("%lf", &x);
//		printf("мм рт.ст.: %.4f\n", PA_TO_MMHG(x));
//		break;
//
//	case 20:
//		printf("Введите мм рт.ст.: ");
//		scanf_s("%lf", &x);
//		printf("Паскали: %.4f\n", MMHG_TO_PA(x));
//		break;
//
//	default:
//		printf("Неверный номер. Введите от 1 до 20.\n");
//		break;
//	}
//}




//4.2.3
//#define BYTE_TO_BIT(b)       ((b) * 8)
//#define BIT_TO_BYTE(b)       ((b) / 8.0)
//#define KB_TO_BYTE(k)        ((k) * 1024)
//#define BYTE_TO_KB(b)        ((b) / 1024.0)
//#define MB_TO_KB(m)          ((m) * 1024)
//#define KB_TO_MB(k)          ((k) / 1024.0)
//#define GB_TO_MB(g)          ((g) * 1024)
//#define MB_TO_GB(m)          ((m) / 1024.0)
//#define TB_TO_GB(t)          ((t) * 1024)
//#define GB_TO_TB(g)          ((g) / 1024.0)
//#define BYTE_TO_MB(b)        ((b) / 1048576.0)
//#define MB_TO_BYTE(m)        ((m) * 1048576)
//#define GB_TO_BYTE(g)        ((g) * 1073741824.0)
//#define BYTE_TO_GB(b)        ((b) / 1073741824.0)
//#define GBIT_TO_MBIT(g)      ((g) * 1024)
//#define MBIT_TO_GBIT(m)      ((m) / 1024.0)
//#define BYTE_TO_KBIT(b)      ((b) / 128.0)
//#define KBIT_TO_BYTE(k)      ((k) * 128)
//
//void main() {
//	int choice;
//	double x;
//
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//
//	printf("Конвертер единиц информации\n");
//	printf("Выберите перевод:\n");
//	printf("  1  - Байты -> Биты\n");
//	printf("  2  - Биты -> Байты\n");
//	printf("  3  - Килобайты -> Байты\n");
//	printf("  4  - Байты -> Килобайты\n");
//	printf("  5  - Мегабайты -> Килобайты\n");
//	printf("  6  - Килобайты -> Мегабайты\n");
//	printf("  7  - Гигабайты -> Мегабайты\n");
//	printf("  8  - Мегабайты -> Гигабайты\n");
//	printf("  9  - Терабайты -> Гигабайты\n");
//	printf(" 10  - Гигабайты -> Терабайты\n");
//	printf(" 11  - Байты -> Мегабайты\n");
//	printf(" 12  - Мегабайты -> Байты\n");
//	printf(" 13  - Гигабайты -> Байты\n");
//	printf(" 14  - Байты -> Гигабайты\n");
//	printf(" 15  - Килобайты -> Мегабайты\n");
//	printf(" 16  - Мегабайты -> Килобайты\n");
//	printf(" 17  - Гигабиты -> Мегабиты\n");
//	printf(" 18  - Мегабиты -> Гигабиты\n");
//	printf(" 19  - Байты -> Килобиты\n");
//	printf(" 20  - Килобиты -> Байты\n");
//	printf("Ваш выбор: ");
//	scanf_s("%d", &choice);
//
//	switch (choice) {
//
//	case 1:
//		printf("Введите байты: ");
//		scanf_s("%lf", &x);
//		printf("Биты: %.4f\n", BYTE_TO_BIT(x));
//		break;
//
//	case 2:
//		printf("Введите биты: ");
//		scanf_s("%lf", &x);
//		printf("Байты: %.4f\n", BIT_TO_BYTE(x));
//		break;
//
//	case 3:
//		printf("Введите килобайты: ");
//		scanf_s("%lf", &x);
//		printf("Байты: %.4f\n", KB_TO_BYTE(x));
//		break;
//
//	case 4:
//		printf("Введите байты: ");
//		scanf_s("%lf", &x);
//		printf("Килобайты: %.4f\n", BYTE_TO_KB(x));
//		break;
//
//	case 5:
//		printf("Введите мегабайты: ");
//		scanf_s("%lf", &x);
//		printf("Килобайты: %.4f\n", MB_TO_KB(x));
//		break;
//
//	case 6:
//		printf("Введите килобайты: ");
//		scanf_s("%lf", &x);
//		printf("Мегабайты: %.4f\n", KB_TO_MB(x));
//		break;
//
//	case 7:
//		printf("Введите гигабайты: ");
//		scanf_s("%lf", &x);
//		printf("Мегабайты: %.4f\n", GB_TO_MB(x));
//		break;
//
//	case 8:
//		printf("Введите мегабайты: ");
//		scanf_s("%lf", &x);
//		printf("Гигабайты: %.4f\n", MB_TO_GB(x));
//		break;
//
//	case 9:
//		printf("Введите терабайты: ");
//		scanf_s("%lf", &x);
//		printf("Гигабайты: %.4f\n", TB_TO_GB(x));
//		break;
//
//	case 10:
//		printf("Введите гигабайты: ");
//		scanf_s("%lf", &x);
//		printf("Терабайты: %.4f\n", GB_TO_TB(x));
//		break;
//
//	case 11:
//		printf("Введите байты: ");
//		scanf_s("%lf", &x);
//		printf("Мегабайты: %.4f\n", BYTE_TO_MB(x));
//		break;
//
//	case 12:
//		printf("Введите мегабайты: ");
//		scanf_s("%lf", &x);
//		printf("Байты: %.4f\n", MB_TO_BYTE(x));
//		break;
//
//	case 13:
//		printf("Введите гигабайты: ");
//		scanf_s("%lf", &x);
//		printf("Байты: %.4f\n", GB_TO_BYTE(x));
//		break;
//
//	case 14:
//		printf("Введите байты: ");
//		scanf_s("%lf", &x);
//		printf("Гигабайты: %.4f\n", BYTE_TO_GB(x));
//		break;
//
//	case 15:
//		printf("Введите килобайты: ");
//		scanf_s("%lf", &x);
//		printf("Мегабайты: %.4f\n", KB_TO_MB(x));
//		break;
//
//	case 16:
//		printf("Введите мегабайты: ");
//		scanf_s("%lf", &x);
//		printf("Килобайты: %.4f\n", MB_TO_KB(x));
//		break;
//
//	case 17:
//		printf("Введите гигабиты: ");
//		scanf_s("%lf", &x);
//		printf("Мегабиты: %.4f\n", GBIT_TO_MBIT(x));
//		break;
//
//	case 18:
//		printf("Введите мегабиты: ");
//		scanf_s("%lf", &x);
//		printf("Гигабиты: %.4f\n", MBIT_TO_GBIT(x));
//		break;
//
//	case 19:
//		printf("Введите байты: ");
//		scanf_s("%lf", &x);
//		printf("Килобиты: %.4f\n", BYTE_TO_KBIT(x));
//		break;
//
//	case 20:
//		printf("Введите килобиты: ");
//		scanf_s("%lf", &x);
//		printf("Байты: %.4f\n", KBIT_TO_BYTE(x));
//		break;
//
//	default:
//		printf("Неверный номер. Введите от 1 до 20.\n");
//		break;
//	}
//}
