#include <stdio.h>

#define NUM_PLAYERS 5

void OutputRoster(int jerseyNums[], int ratings[]) {
    printf("ROSTER\n");
    for (int i = 0; i < NUM_PLAYERS; ++i) {
        printf("Player %d -- Jersey number: %d, Rating: %d\n", i + 1, jerseyNums[i], ratings[i]);
    }
}

int main() {
    int jerseyNums[NUM_PLAYERS];
    int ratings[NUM_PLAYERS];
    int i;
    char option;

    // Step 1: Read input and store jersey numbers and ratings
    for (i = 0; i < NUM_PLAYERS; ++i) {
        printf("Enter player %d's jersey number:\n", i + 1);
        scanf("%d", &jerseyNums[i]);
        printf("Enter player %d's rating:\n", i + 1);
        scanf("%d", &ratings[i]);
        printf("\n");
    }

    OutputRoster(jerseyNums, ratings);

    // Step 2: Display and process the menu
    do {
        printf("\nMENU\n");
        printf("u - Update player rating\n");
        printf("a - Output players above a rating\n");
        printf("r - Replace player\n");
        printf("o - Output roster\n");
        printf("q - Quit\n");
        printf("\nChoose an option:\n");
        scanf(" %c", &option);

        if (option == 'o') {
            // Step 3: Output the entire roster
            OutputRoster(jerseyNums, ratings);
        }
        else if (option == 'u') {
            // Step 4: Update player rating
            int jersey, newRating;
            printf("Enter a jersey number:\n");
            scanf("%d", &jersey);
            int found = 0;
            for (i = 0; i < NUM_PLAYERS; ++i) {
                if (jerseyNums[i] == jersey) {
                    printf("Enter a new rating for player:\n");
                    scanf("%d", &newRating);
                    ratings[i] = newRating;
                    found = 1;
                }
            }
            if (!found) {
                printf("Jersey number not found.\n");
            }
        }
        else if (option == 'a') {
            // Step 5: Output players above a rating
            int threshold;
            printf("Enter a rating:\n");
            scanf("%d", &threshold);
            printf("\nABOVE %d\n", threshold);
            for (i = 0; i < NUM_PLAYERS; ++i) {
                if (ratings[i] > threshold) {
                    printf("Player %d -- Jersey number: %d, Rating: %d\n", i + 1, jerseyNums[i], ratings[i]);
                }
            }
        }
        else if (option == 'r') {
            // Step 6: Replace player
            int jerseyToReplace, newJersey, newRating;
            printf("Enter a jersey number:\n");
            scanf("%d", &jerseyToReplace);
            int found = 0;
            for (i = 0; i < NUM_PLAYERS; ++i) {
                if (jerseyNums[i] == jerseyToReplace) {
                    printf("Enter a new jersey number:\n");
                    scanf("%d", &newJersey);
                    printf("Enter a rating for the new player:\n");
                    scanf("%d", &newRating);
                    jerseyNums[i] = newJersey;
                    ratings[i] = newRating;
                    found = 1;
                }
            }
            if (!found) {
                printf("Jersey number not found.\n");
            }
        }
    } while (option != 'q');

    return 0;
}
