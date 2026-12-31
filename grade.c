#include <stdio.h>

int main() {
    int n, i, score;
    int sum = 0;
    int max_score = -1;
    int countA = 0, countB = 0, countC = 0, countD = 0, countF = 0;
    char grade;

    printf("請輸入學生人數:");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("請輸入第%d位學生的分數:", i);
        scanf("%d", &score);

        while (score < 0 || score > 100) {
            printf("分數必須介於0到100,請重新輸入:");
            scanf("%d", &score);
        }

        sum += score;
        if (score > max_score) {
            max_score = score;
        }

        switch (score / 10) {
            case 10:
            case 9:
                grade = 'A';
                countA++;
                break;
            case 8:
                grade = 'B';
                countB++;
                break;
            case 7:
                grade = 'C';
                countC++;
                break;
            case 6:
                grade = 'D';
                countD++;
                break;
            default:
                grade = 'F';
                countF++;
                break;
        }

        printf("第%d位學生的等第是 %c\n", i, grade);
    }

    double avg = (n > 0) ? (double)sum / n : 0.0;
    printf("平均分數:%.2f\n", avg);
    printf("最高分:%d\n", max_score);
    printf("A:%d人 B:%d人 C:%d人 D:%d人 F:%d人\n", countA, countB, countC, countD, countF);

    return 0;
}
