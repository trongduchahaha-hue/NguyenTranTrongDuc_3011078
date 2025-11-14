#include <stdio.h>
#include <string.h>

// Các mã màu co b?n
#define RESET "\x1b[0m"
#define RED "\x1b[31m"
#define GREEN "\x1b[32m"
#define BLUE "\x1b[34m"
#define BACKGROUND_WHITE "\x1b[47m"

int main() {
    // Ví d?: in ch? có màu
    printf("%sHello, World!%s\n", RED, RESET);
    printf("%sThis is a test%s\n", GREEN, RESET);
    printf("%s%sBright blue text on white background%s\n",
           BLUE, BACKGROUND_WHITE, RESET);

    // Ph?n nh?p chu?i
    char str[1000];
    printf("%sNhap vao mot chuoi bat ky: %s", RED, RESET);
    fgets(str, sizeof(str), stdin);

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    printf("%sChuoi ban vua nhap la:%s %s\n", GREEN, RESET, str);
    printf("%sDo dai cua chuoi la:%s %zu\n", GREEN, RESET, strlen(str));

    return 0;
}

