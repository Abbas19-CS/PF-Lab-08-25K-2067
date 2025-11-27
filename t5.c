#include <stdio.h>
int main() {
    int marks[2][3][3];   
    int total[2][3] = {0};
    int classTop[2] = {0};
    int overallTopClass = 0, overallTopStudent = 0;
    int clas, std, sub;

    printf("Enter Marks for 2 Classes, 3 Students, 3 Subjects\n");


    for (clas = 0; clas < 2; clas++) {
        printf("\nEnter marks for Class %d\n", clas + 1);

        for (std = 0; std < 3; std++) {
            printf("\nStudent %d:\n", std + 1);

            for (sub = 0; sub < 3; sub++) {
                printf("Enter marks of Subject %d: ", sub + 1);
                scanf("%d", &marks[clas][std][sub]);
            }
        }
    }

    for (clas = 0; clas < 2; clas++)
        for (std = 0; std < 3; std++)
            for (sub = 0; sub < 3; sub++)
                total[clas][std] += marks[clas][std][sub];

    for (clas = 0; clas < 2; clas++) {
        for (std = 1; std < 3; std++) {
            if (total[clas][std] > total[clas][classTop[clas]])
                classTop[clas] = std;
        }
    }

    if (total[0][classTop[0]] > total[1][classTop[1]]) {
        overallTopClass = 0;
        overallTopStudent = classTop[0];
    } else {
        overallTopClass = 1;
        overallTopStudent = classTop[1];
    }

    printf("\n=== CLASS TOPPERS ===\n");
    for (clas = 0; clas < 2; clas++) {
        printf("Top Performer of Class %d: Student %d with %d marks\n",
               clas + 1, classTop[clas] + 1, total[clas][classTop[clas]]);
    }

    printf("\n--- OVERALL TOPPER ---\n");
    printf("Top Performer of All Classes: Class %d, Student %d with %d marks\n",
           overallTopClass + 1, overallTopStudent + 1,
           total[overallTopClass][overallTopStudent]);

    return 0;
}

