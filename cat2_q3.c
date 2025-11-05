/*
name:George Njau
adm:ct100/G/26242/25
des: promts user to put intagers then reads and displays contents ensuring proper error handling

*/#include <stdio.h>
#include <stdlib.h>

// Function to create input.txt
void writeInputFile() {
    FILE *fp;
    int num, i;

    fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error: could not create input.txt\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);
    printf("Data successfully written to input.txt\n\n");
}

// Function to read integers, calculate sum & average, write to output.txt
void processData() {
    FILE *inFile, *outFile;
    int num, count = 0, sum = 0;
    float avg;

    inFile = fopen("input.txt", "r");
    if (inFile == NULL) {
        printf("Error: could not open input.txt\n");
        exit(1);
    }

    while (fscanf(inFile, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(inFile);

    if (count == 0) {
        printf("Error: input.txt is empty.\n");
        exit(1);
    }

    avg = (float)sum / count;

    outFile = fopen("output.txt", "w");
    if (outFile == NULL) {
        printf("Error: could not create output.txt\n");
        exit(1);
    }

    fprintf(outFile, "Sum = %d\nAverage = %.2f\n", sum, avg);
    fclose(outFile);

    printf("Results written to output.txt\n\n");
}

// Function to display contents of both files
void displayFiles() {
    FILE *fp;
    char ch;

    printf("Contents of input.txt:\n");
    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error: cannot open input.txt\n");
        return;
    }
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);

    printf("\nContents of output.txt:\n");
    fp = fopen("output.txt", "r");
    if (fp == NULL) {
        printf("Error: cannot open output.txt\n");
        return;
    }
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);
}

int main() {
    writeInputFile();
    processData();
    displayFiles();
    return 0;
}