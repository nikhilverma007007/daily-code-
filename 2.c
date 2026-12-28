#include <stdio.h>
#include <string.h>

int main() {
    char s[1001];

    printf("Enter a string: ");
    scanf("%1000s", s);

    int n = strlen(s);
    int start = 0;
    int maxLen = 1;

    for (int i = 0; i < n; i++) {

        // Odd length palindrome
        int left = i;
        int right = i;

        while (left >= 0 && right < n && s[left] == s[right]) {
            if (right - left + 1 > maxLen) {
                start = left;
                maxLen = right - left + 1;
            }

            left--;
            right++;
        }

        // Even length palindrome
        left = i;
        right = i + 1;

        while (left >= 0 && right < n && s[left] == s[right]) {
            if (right - left + 1 > maxLen) {
                start = left;
                maxLen = right - left + 1;
            }

            left--;
            right++;
        }
    }

    printf("Longest Palindromic Substring: ");

    for (int i = start; i < start + maxLen; i++) {
        printf("%c", s[i]);
    }

    printf("\n");

    return 0;
}