#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE_LEN 1000

#define FILE_1_PATH "/home/kali/cw03/src/file_1.txt"
#define FILE_2_PATH "/home/kali/cw03/src/file_2.txt"

int compare_files( FILE *file_1, FILE *file_2,
                   char *line_1, char *line_2, int *line_number )
{
    int n = 1;

    for (;;)
    {
        char *r1 = fgets(line_1, MAX_LINE_LEN, file_1);
        char *r2 = fgets(line_2, MAX_LINE_LEN, file_2);

        if (r1 == NULL && r2 == NULL)
            return 0;

        if (r1 == NULL || r2 == NULL)
        {
            *line_number = n;
            if (r1 == NULL) line_1[0] = '\0';
            if (r2 == NULL) line_2[0] = '\0';
            return 1;
        }

        if (strcmp(line_1, line_2) != 0)
        {
            *line_number = n;
            return 1;
        }

        n++;
    }
}

// DO NOT change the code below
#ifndef ___TEST___
int main()
{
    char line_1[MAX_LINE_LEN];
    char line_2[MAX_LINE_LEN];
    int line_number = 1;
    FILE *file_1;
    FILE *file_2;

    file_1 = fopen(FILE_1_PATH, "r");
    file_2 = fopen(FILE_2_PATH, "r");

    if ( compare_files(file_1, file_2, line_1, line_2, &line_number) != 0 )
    {
        printf("file1 [%d]: %s", line_number, line_1);
        printf("file2 [%d]: %s", line_number, line_2);
    }

    fclose(file_1);
    fclose(file_2);
    return 0;
}
#endif
// DO NOT change the code above
