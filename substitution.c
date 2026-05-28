#include <stdio.h>
#include <cs50.h>
#include <ctype.h>
#include <stdlib.h>

int main(int argc, string argv[])
{
    string key = argv[1];
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        exit(1);
    }
    int i = 0;
    while (key[i] != '\0')
    {
        if (isalpha(key[i]) == 0)
        {
            printf("Key must contain 26 letters.\n");
            exit(1);
        }
        //turn key all lowercase
        if (isupper(key[i]) != 0)
        {
            key[i] = key[i] + 32;
        }
        i++;
    }
    if (i != 26)
    {
        printf("Key must contain 26 letters.\n");
        exit(1);
    }
    i = 0;
    while (key[i] != '\0')
    {
        int j = i + 1;
        while (key[j] != '\0')
        {

            if (key[j] == key [i])
            {
                printf("Key must contain all 26 letters.\n");
                exit(1);
            }
            j++;
        }
        i++;
    }
    string plaintext = get_string("plaintext: ");
    i = 0;
     while (plaintext[i] != '\0')
     {
         if (isupper(plaintext[i]) != 0)
         {
             plaintext[i] = key[plaintext[i] - 65] - 32;
         }
         if (islower(plaintext[i]) != 0)
         {
             plaintext[i] = key[plaintext[i] - 97];
         }
         i++;
     }
     //print
    printf("ciphertext: %s\n", plaintext);
    exit(0);


}