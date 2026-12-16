#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function prototypes
bool only_digits(string s);
char rotate(char c, int n);

int main(int argc, string argv[])
{
    // 1. Make sure program was run with exactly one command-line argument
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // 2. Make sure every character in argv[1] is a digit
    if (!only_digits(argv[1]))
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // 3. Convert argv[1] from a string to an int
    int key = atoi(argv[1]);

    // 4. Prompt user for plaintext
    string plaintext = get_string("plaintext:  ");

    // 5. Output ciphertext header
    printf("ciphertext: ");

    // 6. Iterate through plaintext and rotate each letter
    for (int i = 0, n = strlen(plaintext); i < n; i++)
    {
        printf("%c", rotate(plaintext[i], key));
    }

    // Print a newline at the end
    printf("\n");

    return 0;
}

// Checks if a string contains only numerical digits
bool only_digits(string s)
{
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        if (!isdigit(s[i]))
        {
            return false;
        }
    }
    return true;
}

// Rotates an alphabetical character by n positions (preserves case and leaves non-letters
// unchanged)
char rotate(char c, int n)
{
    if (isupper(c))
    {
        return (c - 'A' + n) % 26 + 'A';
    }
    else if (islower(c))
    {
        return (c - 'a' + n) % 26 + 'a';
    }

    // Return non-alphabetical characters unchanged
    return c;
}
