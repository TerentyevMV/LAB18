#include <stdio.h>
#include <string.h>
#include <locale.h>

typedef struct {
    char title[100];
    int year;
    char genre[50];
    int tracks;
    int duration;
} Album;

void print_album(Album a);

int main() {

    setlocale(LC_ALL, ".UTF-8");

    Album albums[5] = {
        { "Abbey Road", 1969, "Rock", 17, 47 },
        { "The Dark Side of the Moon", 1973, "Progressive Rock", 10, 43 },
        { "Thriller", 1982, "Pop", 9, 42 },
        { "Back in Black", 1980, "Hard Rock", 10, 42 },
        { "Master of Puppets", 1986, "Thrash Metal", 8, 54 }
    };

    printf("Альбомы с количеством треков >= 10 и длительностью <= 50 мин.:\n\n");

    for (int i = 0; i < 5; i++) {
        if (albums[i].tracks >= 10 && albums[i].duration <= 50) {
            print_album(albums[i]);
        }
    }

    return 0;
}

void print_album(Album a) {
    printf("Название: %s\n", a.title);
    printf("Год выпуска: %d\n", a.year);
    printf("Стиль: %s\n", a.genre);
    printf("Количество треков: %d\n", a.tracks);
    printf("Продолжительность: %d мин.\n", a.duration);
    printf("------------------------------\n");
}