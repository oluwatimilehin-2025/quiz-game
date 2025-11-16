#include <stdio.h>

int main() {
    char questions[3][100] = {
        "1. What is 2 + 2? a)3 b)4 c)5\n",
        "2. What is 5 * 3? a)15 b)10 c)8\n",
        "3. What is 10 / 2? a)2 b)5 c)10\n"
    };
    char answers[3] = {'b', 'a', 'b'};
    char guess;
    int score = 0;

    for(int i=0; i<3; i++) {
        printf("%s", questions[i]);
        printf("Your answer: ");
        scanf(" %c", &guess);
        if(guess == answers[i]) score++;
    }

    printf("\nYour score: %d/3\n", score);
    return 0;
}
