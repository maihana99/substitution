#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(int argc, string argv[])
{
    // validate the cmd-line argument
    // len of cmd-line arugments == 2
    if (argc != 2)
    {
        printf("Usage: ./ substitution key\n");
        return 1;
    }
    // len of key == 26
    if (strlen(argv[1]) != 26)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }
    // ensuring a valid key is entered, only alphabetic characters allowed
    // ensuring a valid key is entered, no duplicates allowed
    for (int i = 0, len = strlen(argv[1]); i < len; i++)
    {
        if (isalpha(argv[1][i]) == 0)
        {
            // user re-prompted if digits are entered
            printf("Key should be all alphabets.\n");
            return 1;
        }

        for (int j = i + 1; j < len; j++)
        {
            if (tolower(argv[1][i]) == tolower(argv[1][j]))
            {
                // user re-prompted if duplicates are entered
                printf("No duplicate values allowed.\n");
                return 1;
            }
        }
    }
    // decleration of key variable if valid
    string key = argv[1];

    // input from user for plain-text
    string plain_text = get_string("plaintext: ");

    // printing the cipher-text
    printf("ciphertext: ");
    for (int i = 0, len = strlen(plain_text); i < len; i++)
    {
        // checking if plain_text[i] is alphabetic, if so follows steps below
        if (isalpha(plain_text[i]))
        {
            if (isupper(plain_text[i]))
            {
                // encrypt upper case and convert back to uppercase, using plain_text location minus first upper case character in ASCII 'A'
                printf("%c", toupper(key[plain_text[i] - 65]));
            }
            else
            {
                // encrypt lower case and convert back to lower case, using plain_text location minus first lower case character in ASCII 'a'
                printf("%c", tolower(key[plain_text[i] - 97]));
            }
        }
        else
        {
            // if plain_text[i] is alphanumeric then keep as is
            printf("%c", plain_text[i]);
        }
    }
    // new line for style
    printf("\n");
}
