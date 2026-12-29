#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TOTAL_QUOTES 10

typedef struct {
    char quote[300];
    char author[100];
} Quote;

int main() {

    Quote quotes[TOTAL_QUOTES] = {
        {"Believe you can and you're halfway there.", "Theodore Roosevelt"},
        {"Dream big and dare to fail.", "Norman Vaughan"},
        {"Never give up on your dreams.", "Unknown"},
        {"The future depends on what you do today.", "Mahatma Gandhi"},
        {"Success is not final, failure is not fatal.", "Winston Churchill"},
        {"Be yourself; everyone else is already taken.", "Oscar Wilde"},
        {"Do what you can, with what you have.", "Theodore Roosevelt"},
        {"Great things take time.", "Unknown"},
        {"Stay hungry, stay foolish.", "Steve Jobs"},
        {"Every day is a new beginning.", "Unknown"}
    };

    int current, previous = -1;
    char choice;

    srand(time(NULL));

    // Show a random quote when app starts
    current = rand() % TOTAL_QUOTES;

    while (1) {

        printf("\n====================================\n");
        printf("       RANDOM QUOTE GENERATOR\n");
        printf("====================================\n");

        printf("\nQuote:\n\n");
        printf("\"%s\"\n", quotes[current].quote);

        printf("\nAuthor: %s\n", quotes[current].author);

        printf("\n====================================\n");
        printf("Press N for New Quote\n");
        printf("Press Q to Quit\n");
        printf("====================================\n");

        printf("\nEnter your choice: ");
        scanf(" %c", &choice);

        if (choice == 'N' || choice == 'n') {

            previous = current;

            do {
                current = rand() % TOTAL_QUOTES;
            } while (current == previous);

            printf("\nLoading New Quote...\n");
        }

        else if (choice == 'Q' || choice == 'q') {

            printf("\nThank you for using Random Quote Generator!\n");
            break;
        }

        else {
            printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}