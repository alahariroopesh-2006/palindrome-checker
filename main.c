#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {

    /*----------------------------------------
        VARIABLE DECLARATION
    -----------------------------------------*/
    char input[300];
    char cleaned[300];

    int i, j = 0;
    int length = 0;
    int isPalindrome = 1;

    /*----------------------------------------
        PROGRAM HEADING
    -----------------------------------------*/
    printf("===========================================\n");
    printf("   PALINDROME CHECKER (LONG FULL CODE)\n");
    printf("===========================================\n\n");

    /*----------------------------------------
        INPUT FROM USER
        (Only one word, no spaces)
    -----------------------------------------*/
    printf("Enter a word: ");

    // Read input without using stdin, fgets, gets
    scanf("%s", input);

    /*----------------------------------------
        DISPLAY USER INPUT
    -----------------------------------------*/
    printf("\nYou entered: %s\n", input);

    /*----------------------------------------
        CLEAN THE STRING (MAKE LOWERCASE)
    -----------------------------------------*/
    for (i = 0; input[i] != '\0'; i++) {
        cleaned[j] = tolower(input[i]);
        j++;
    }
    cleaned[j] = '\0';

    /*----------------------------------------
        FIND LENGTH
    -----------------------------------------*/
    length = strlen(cleaned);

    printf("Length of word: %d\n", length);

    /*----------------------------------------
        PALINDROME CHECKING LOGIC
    -----------------------------------------*/
    for (i = 0; i < length / 2; i++) {
        if (cleaned[i] != cleaned[length - i - 1]) {
            isPalindrome = 0;
            break;
        }
    }

    /*----------------------------------------
        DISPLAY RESULT
    -----------------------------------------*/
    printf("\n-------------------------------------------\n");

    if (isPalindrome == 1) {
        printf("? Result: It is a PALINDROME.\n");
    } else {
        printf("? Result: It is NOT a palindrome.\n");
    }

    printf("-------------------------------------------\n");

    /*----------------------------------------
        PROGRAM END
    -----------------------------------------*/
    printf("\nProgram Finished Successfully!\n");

    return 0;
}

