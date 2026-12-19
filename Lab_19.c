#include <stdio.h>
#include <locale.h>

int def_1();

int main() {
    setlocale(LC_ALL, ".UTF8");

    char fname[20] = "number.txt";
    FILE *out;

    out = fopen(fname, "at");
    if (out == NULL) {
        printf("Ошибка\n");
        return 0;
    }

    fprintf(out, "%.2f\n", 12.56);
    fclose(out);

    def_1();

    return 0;
}


int def_1() {

    double a, b, h, x, y, c;
    int mode;
    FILE *out;

    printf("Функция: y = x^2 - cos^2(x + 1)\n");
    printf("1 - запись\n");
    printf("2 - дозапись\n");
    printf("Выбор: ");
    scanf("%d", &mode);

    printf("a: ");
    scanf("%lf", &a);
    printf("b: ");
    scanf("%lf", &b);
    printf("h: ");
    scanf("%lf", &h);

    if (h <= 0 || a > b) {
        printf("Ошибка\n");
        return 1;
    }

    if (mode == 2) {
        out = fopen("temp.txt", "at");
    } else {
        out = fopen("temp.txt", "wt");
    }

    if (out == NULL) {
        printf("Ошибка\n");
        return 1;
    }

    printf("\n|    x     |    f(x)    |\n");
    printf("|----------|------------|\n");
    fprintf(out, "|    x     |    f(x)    |\n");
    fprintf(out, "|----------|------------|\n");

    for (x = a; x <= b + h * 0.0001; x += h) {
        c = cos(x + 1.0);
        y = x * x - c * c;
        printf("| %8.4f | %10.4f |\n", x, y);
        fprintf(out, "| %8.4f | %10.4f |\n", x, y);
    }

    fclose(out);
    return 0;
}