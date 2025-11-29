#include <stdio.h>
#include <string.h>

int countABCInFile(const char *filename) {
    FILE *fin = fopen(filename, "r");
    if (fin == NULL) {
        printf("Помилка відкриття файлу!\n");
        return -1;
    }

    char line[1024];
    int count = 0;

    while (fgets(line, sizeof(line), fin) != NULL) {
        char *pos = strstr(line, "abc");
        while (pos != NULL) {
            count++;
            pos = strstr(pos + 1, "abc"); 
        }
    }

    fclose(fin);
    return count;
}

void printResult(int result) {
    if (result >= 0) {
        printf("Кількість входжень \"abc\": %d\n", result);
    }
}

int main() {
    const char *filename = "3.txt";

    int countABC = countABCInFile(filename);

    printResult(countABC);

    return 0;
}
