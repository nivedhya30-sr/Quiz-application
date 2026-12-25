
#include <stdio.h>
#include <string.h>

#define TOTAL 5

int main()
{
    char name[50];

    // Array of questions
    char questions[TOTAL][200] = {
        "1. Which language is used for system programming?",
        "2. Which function is used to print output in C?",
        "3. Which symbol ends a statement in C?",
        "4. Which data type stores a character?",
        "5. Which function is used to read input in C?"
    };

    // Array of options
    char options[TOTAL][4][50] = {
        {"1. HTML", "2. C", "3. CSS", "4. XML"},
        {"1. scanf()", "2. main()", "3. printf()", "4. getch()"},
        {"1. :", "2. ;", "3. ,", "4. ."},
        {"1. int", "2. float", "3. char", "4. double"},
        {"1. printf()", "2. scanf()", "3. puts()", "4. return"}
    };

    // Correct answers
    int answers[TOTAL] = {2, 3, 2, 3, 2};

    int choice, score = 0;

    FILE *fp;

    printf("================================\n");
    printf("       QUIZ APPLICATION\n");
    printf("================================\n");

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    // Remove newline from string
    name[strcspn(name, "\n")] = '\0';

    printf("\nWelcome, %s!\n", name);
    printf("\nQuiz starts now!\n");

    for (int i = 0; i < TOTAL; i++)
    {
        printf("\n%s\n", questions[i]);

        for (int j = 0; j < 4; j++)
        {
            printf("%s\n", options[i][j]);
        }

        printf("Enter your answer (1-4): ");
        scanf("%d", &choice);

        if (choice == answers[i])
        {
            printf("Correct answer!\n");
            score++;
        }
        else
        {
            printf("Wrong answer!\n");
            printf("Correct answer: %d\n", answers[i]);
        }
    }

    // Display result
    printf("\n================================\n");
    printf("           QUIZ RESULT\n");
    printf("================================\n");

    printf("Student Name : %s\n", name);
    printf("Total Marks  : %d/%d\n", score, TOTAL);
    printf("Percentage   : %.2f%%\n",
           (score * 100.0) / TOTAL);

    // File handling
    fp = fopen("results.txt", "a");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    fprintf(fp, "Name: %s | Score: %d/%d\n",
            name, score, TOTAL);

    fclose(fp);

    printf("\nResult saved successfully!\n");
    printf("================================\n");

    return 0;
}
