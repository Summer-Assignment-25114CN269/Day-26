#include <stdio.h>
#include <string.h>

struct Question {
    char question[100];
    char answer[50];
};

void startQuiz(struct Question quiz[], int numQuestions) {
    char userAnswer[50];
    int score = 0;

    for (int i = 0; i < numQuestions; i++) {
        printf("%s\n", quiz[i].question);
        scanf("%s", userAnswer); 

        if (strcmp(userAnswer, quiz[i].answer) == 0) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Wrong! The correct answer is %s.\n", quiz[i].answer);
        }
    }
    printf("You got %d out of %d questions correct.\n", score, numQuestions);
}

int main() {
    struct Question quiz[3] = {
        {"What is the capital of France?", "Paris"},
        {"What is 5 + 7?", "12"},
        {"Who wrote 'Hamlet'?", "Shakespeare"}
    };

    startQuiz(quiz, 3);
    return 0;
}   