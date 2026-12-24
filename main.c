#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>
#include <time.h>

struct point {
    float x;
    float y;
    char name;
};

typedef struct point Point;

void put_point(Point z);
float dist(Point z, Point w);
Point mid_point(Point z, Point w);
int quarter(Point z);


int task1();
int task2();
int task22();

void print_centered_window(const char* text);

int task23();

int main() {

    setlocale(LC_ALL, ".UTF-8");

    task1();

    task2();

    task22();

    task23();

    return 0;
}


void put_point(Point z) {
    printf("point %c (%.1f, %.1f)\n", z.name, z.x, z.y);
}

float dist(Point z, Point w) {
    return (float)sqrt(pow(w.x - z.x, 2) + pow(w.y - z.y, 2));
}

Point mid_point(Point z, Point w) {
    Point m;
    m.name = 'M';
    m.x = (z.x + w.x) / 2.0f;
    m.y = (z.y + w.y) / 2.0f;
    return m;
}

int quarter(Point z) {
    if (z.x > 0 && z.y > 0) return 1;
    if (z.x < 0 && z.y > 0) return 2;
    if (z.x < 0 && z.y < 0) return 3;
    if (z.x > 0 && z.y < 0) return 4;
    return 0;
}

int task1() {
    Point a = { 1.0f, 2.0f, 'A' };
    Point b;
    b.name = 'B';
    b.x = 5.0f;
    b.y = -3.0f;

    put_point(a);
    put_point(b);

    printf("dist A-B = %.2f\n", dist(a, b));

    Point m = mid_point(a, b);
    put_point(m);

    printf("quarter A: %d\n", quarter(a));
    printf("quarter B: %d\n", quarter(b));

    return 0;
}

int task2() {
    struct tm* mytime;
    time_t t;

    t = time(NULL);
    mytime = localtime(&t);

    printf("Московское время %02d:%02d:%02d\n",
        mytime->tm_hour,
        mytime->tm_min,
        mytime->tm_sec);

    return 0;
}

int task22() {
    struct tm* mytime;
    time_t t;
    char buf[100];

    t = time(NULL);
    mytime = localtime(&t);

    int days = (mytime->tm_wday == 0) ? 0 : (7 - mytime->tm_wday);

    sprintf(buf, "до воскресенья %d дней и %d часов", days, mytime->tm_hour);
    printf("%s\n", buf);

    return 0;
}

void print_centered_window(const char* text) {
    char line[81];
    char buf[100];

    sprintf(buf, " %s ", text);
    int len = (int)strlen(buf);
    int stars_left = (80 - len) / 2;
    int stars_right = 80 - len - stars_left;

    sprintf(line, "%.*s%s%.*s", stars_left, "********************************************************************************", buf, stars_right, "********************************************************************************");
    printf("%s\n", line);
}

int task23() {
    const char* messages[] = {
        "Добро пожаловать в программу",
        "Текущая дата и время",
        "Выполнено: task3",
        "Работа программы завершена"
    };

    int n = (int)(sizeof(messages) / sizeof(messages[0]));

    for (int i = 0; i < 11; i++) {
        printf("%s\n", "********************************************************************************");
    }

    printf("%s\n", "********************************************************************************");
    for (int i = 0; i < n; i++) {
        print_centered_window(messages[i]);
    }
    printf("%s\n", "********************************************************************************");
    for (int i = 0; i < 10; i++) {
        printf("%s\n", "********************************************************************************");
    }

    return 0;
}
