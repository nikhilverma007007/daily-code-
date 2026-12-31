
#include <stdio.h>
#include <string.h>

char *mapping[] = {
    "", "", "abc", "def", "ghi",
    "jkl", "mno", "pqrs", "tuv", "wxyz"
};

void backtrack(char digits[], int index, char current[]) {

    if (digits[index] == '\0') {
        current[index] = '\0';
        printf("%s ", current);
        return;
    }

    int digit = digits[index] - '0';
    char *letters = mapping[digit];

    for (int i = 0; letters[i] != '\0'; i++) {
        current[index] = letters[i];

        backtrack(digits, index + 1, current);
    }
}

int main() {
    char digits[5];
    char current[5];

    printf("Enter digits (2-9, maximum 4): ");
    scanf("%4s", digits);

    for (int i = 0; digits[i] != '\0'; i++) {
        if (digits[i] < '2' || digits[i] > '9') {
            printf("Invalid input!\n");
            return 1;
        }
    }

    printf("Possible letter combinations:\n");

    backtrack(digits, 0, current);

    printf("\n");

    return 0;
}
