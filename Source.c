#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>

double area_square(double r);
void print_definition(void);
void draw_square(int side, char ch);
double compare_squares(double s1, double s2);

void main() {
	setlocale(LC_ALL, "RUS");

	int choice;
	int side;
	double r, s;
	double r1, r2, s1, s2, diff;
	char ch;

	do {
		printf("\nМеню операций для правильного четырёхугольника (квадрата):\n");
		printf("1 - Рассчитать площадь фигуры\n");
		printf("2 - Вывести определение фигуры\n");
		printf("3 - Нарисовать фигуру\n");
		printf("4 - Сравнить два квадрата по площади\n");
		printf("0 - Выход\n");
		printf("Выберите операцию: ");
		scanf("%d", &choice);

		switch (choice) {
		case 1:
			printf("Введите радиус вписанной окружности r: ");
			scanf("%lf", &r);
			if (r <= 0) {
				printf("Ошибка: радиус должен быть больше нуля.\n");
			}
			else {
				s = area_square(r);
				printf("Площадь квадрата: %.2lf\n", s);
				printf("Сторона квадрата (t = 2r): %.2lf\n", 2 * r);
				printf("Радиус описанной окружности (R): %.2lf\n", r * sqrt(2));
			}
			break;

		case 2:
			print_definition();
			break;

		case 3:
			printf("Введите радиус вписанной окружности r (целое число для рисунка): ");
			scanf("%d", &side);
			if (side <= 0) {
				printf("Ошибка: радиус должен быть больше нуля.\n");
			}
			else {
				printf("Введите символ для рисования: ");
				scanf(" %c", &ch);
				draw_square(side * 2, ch);
			}
			break;

		case 4:
			printf("Первый квадрат:\n");
			printf("Введите радиус вписанной окружности r1: ");
			scanf("%lf", &r1);
			printf("Второй квадрат:\n");
			printf("Введите радиус вписанной окружности r2: ");
			scanf("%lf", &r2);
			if (r1 <= 0 || r2 <= 0) {
				printf("Ошибка: радиусы должны быть больше нуля.\n");
			}
			else {
				s1 = area_square(r1);
				s2 = area_square(r2);
				diff = compare_squares(s1, s2);
				printf("Площадь первого: %.2lf, площадь второго: %.2lf\n", s1, s2);
				if (diff > 0) {
					printf("Первый квадрат больше второго на %.2lf\n", diff);
				}
				else if (diff < 0) {
					printf("Второй квадрат больше первого на %.2lf\n", -diff);
				}
				else {
					printf("Площади квадратов равны\n");
				}
			}
			break;

		case 0:
			printf("Завершение программы.\n");
			break;

		default:
			printf("Неверный пункт меню, попробуйте снова.\n");
			break;
		}
	} while (choice != 0);
}

double area_square(double r) {
	double t = 2 * r;
	return t * t;
}

void print_definition(void) {
	printf("Правильный четырёхугольник (квадрат) — это четырёхугольник, у которого все стороны равны и все углы прямые (90°).\n");
}

void draw_square(int side, char ch) {
	int i, j;
	for (i = 0; i < side; i++) {
		for (j = 0; j < side; j++) {
			printf("%c ", ch);
		}
		printf("\n");
	}
}

double compare_squares(double s1, double s2) {
	return s1 - s2;
}