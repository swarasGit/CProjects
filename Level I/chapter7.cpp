#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>

void project7_5() {
    char word[100];
    int score = 0;
    printf("Enter Scrabble word: ");
    scanf_s("%s", word, (unsigned int)sizeof(word));

    for (int i = 0; word[i] != '\0'; i++) {
        char letter = (char)toupper(word[i]);
        

        switch (letter) {
        case 'A': case 'E': case 'I': case 'O': case 'U':
        case 'L': case 'N': case 'S': case 'T': case 'R':
            score += 1;
            break;
        case 'D': case 'G':
            score += 2;
            break;
        case 'B': case 'C': case 'M': case 'P':
            score += 3;
            break;
        case 'F': case 'H': case 'V': case 'W': case 'Y':
            score += 4;
            break;
        case 'K':
            score += 5;
            break;
        case 'J': case 'X':
            score += 8;
            break;
        case 'Q': case 'Z':
            score += 10;
            break;
        default:
            //if invalid
            printf("Invalid letter: %c\n", word[i]);
            return; // get out of function
        }
    }
    printf("Scrabble value: %d\n", score);
}

void project7_6() {
    int integer;
	short short_integer;
	long long_integer;
	float float_number;
	double double_number;
	long double long_double_number;

    printf("Enter an integer:");
    scanf("%d", &integer);

	printf("Enter a short integer:");
	scanf("%hd", &short_integer);

	printf("Enter a long integer:");
	scanf("%ld", &long_integer);

	printf("Enter a float number:");
	scanf("%f", &float_number);

	printf("Enter a double number:");
	scanf("%lf", &double_number);

	printf("Enter a long double number:");
	scanf("%Lf", &long_double_number);

	printf("\nThe size of int is: %zu bytes\n", sizeof(integer));
	printf("The size of short is: %zu bytes\n", sizeof(short_integer));
	printf("The size of long is: %zu bytes\n", sizeof(long_integer));
	printf("The size of float is: %zu bytes\n", sizeof(float_number));
	printf("The size of double is: %zu bytes\n", sizeof(double_number));
	printf("The size of long double is: %zu bytes\n", sizeof(long_double_number));
}

void project7_11() {
    char first_initial, ch;

    printf("Enter a first and last name: ");

    // Skip whitespace before the first name
    ch = getchar();
    while (ch == ' ' || ch == '\t') {
        ch = getchar();
    }

    // The first character of the first name gives us the initial
    first_initial = ch;

    // Skip rest of the first name until hit whitespace
    while ((ch = getchar()) != ' ' && ch != '\t' && ch != '\n' && ch != EOF) {
        // Do nothing, just consume characters
    }

    // Skip any extra spaces between the first and last names
    while (ch == ' ' || ch == '\t') {
        ch = getchar();
    }

    // Print the last name, starting with the first character we just read
    printf("%c", ch);
    while ((ch = getchar()) != '\n' && ch != EOF) {
        putchar(ch);
    }

    // Print the comma and first initial followed by a period
    printf(", %c.\n", first_initial);
    }

void project7_13() {
    char ch;
    int letter_count = 0;
    int word_count = 0;
    int in_word = 0; // Flag to track if we are currently inside a word

    printf("Enter a sentence: ");

    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (ch != ' ' && ch != '\t') {
            // It's a character belonging to a word
            letter_count++;
            if (!in_word) {
                in_word = 1; // We just entered a new word
                word_count++;
            }
        }
        else {
            // It's a space or tab, meaning we are outside a word
            in_word = 0;
        }
    }

    if (word_count > 0) {
        double avg_length = (double)letter_count / word_count;
        printf("Average word length: %.1f\n", avg_length);
    }
    else {
        printf("Average word length: 0.0\n");
    }
}

void project7_14() {
    double x, y = 1.0, old_y = 0.0;
    double diff;

    printf("Enter a positive number: ");
    scanf("%lf", &x);

    diff = y - old_y;
    if (diff < 0) {
        diff = -diff;
    }

    while (diff >= 0.00001 * y) {
        old_y = y;
        y = (y + x / y) / 2.0;

        diff = y - old_y;
        if (diff < 0) {
            diff = -diff;
        }
    }

    printf("Square root: %.5f\n", y);
}

void project7_4() {
    char ch;
    
    printf("Enter phone number: ");
    
    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (ch >= 'A' && ch <= 'Y') {
            // Adjust for the skipped 'Q' so the 3-letter groupings align correctly
            int adjusted = (ch >= 'S') ? (ch - 1) : ch;
            int digit = (adjusted - 'A') / 3 + 2;
            putchar(digit + '0');
        } else {
            // Leave digits, hyphens, and punctuation unchanged
            putchar(ch);
        }
    }
    printf("\n");
}

int getNum() {
    int num = 0;
    char ch = getchar();

    // Consume any leading whitespace or newline characters if necessary
    while (ch == ' ' || ch == '\n' || ch == '\r') {
        ch = getchar();
    }

    // Read digits and compose the number
    while (ch >= '0' && ch <= '9') {
        num = num * 10 + (ch - '0');
        ch = getchar();
    }

    return num;
}

double getdouble() {
    double num = 0.0;
    char ch = getchar();

    // Consume any leading whitespace or newline characters if necessary
    while (ch == ' ' || ch == '\n' || ch == '\r') {
        ch = getchar();
    }

    // Read digits and compose the number
    while (ch >= '0' && ch <= '9') {
        num = num * 10 + (ch - '0');
        ch = getchar();
    }

    return num;
}

