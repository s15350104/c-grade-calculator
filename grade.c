#include <stdio.h>

int main() {
    int score;
    char grade;

    printf("請輸入分數:");
    scanf("%d", &score);

    while (score < 0 || score > 100) {
        printf("分數必須介於0到100,請重新輸入:");
        scanf("%d", &score);
    }

    switch (score / 10) {
        case 10:
        case 9:
            grade = 'A';
            break;
        case 8:
            grade = 'B';
            break;
        case 7:
            grade = 'C';
            break;
        case 6:
            grade = 'D';
            break;
        default:
            grade = 'F';
            break;
    }

    printf("你的等第是 %c\n", grade);
    return 0;
}
