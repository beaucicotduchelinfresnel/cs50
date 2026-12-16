#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

//Functions to count
int count_letters(string text);
int count_words(string text);
int count_sentences(string text);

int main (void) {

        //Prompt for user input
        string text = get_string("Enter your text: ");

        // Couting letters, words, and sentences in the input
        int letters = count_letters(text);
        int words = count_words(text);
        int sentences = count_sentences(text);

        //Calculate L and S
        float L = ((float) letters / words) * 100 ;
        float S = ((float) sentences / words) * 100 ;

        //Calculate the Coleman-Liau index
        int index = round(0.0588 * L - 0.296 * S - 15.8);


        //Print the grade level

        if (index < 1)
        {
                printf("Before Grade 1\n");
        }
        else if (index >= 16)
        {
                printf("Grade 16+\n");
        }
        else
        {
                printf("Grade %i\n", index);
        }

 }

        // Compte le nombre de lettres alphabétiques (a-z, A-Z)
        int count_letters(string text)
        {
        int count = 0;
        for (int i = 0, n = strlen(text); i < n; i++)
        {
                if (isalpha(text[i]))
                {
                count++;
                }
        }
        return count;
        }

        // Compte le nombre de mots 
        int count_words(string text)
        {
        int count = 1; //
        for (int i = 0, n = strlen(text); i < n; i++)
        {
                if (text[i] == ' ')
                {
                count++;
                }
        }
        return count;
        }

        // Compte le nombre de phrases (se terminant par '.', '!' ou '?')
        int count_sentences(string text)
        {
        int count = 0;
        for (int i = 0, n = strlen(text); i < n; i++)
        {
                if (text[i] == '.' || text[i] == '!' || text[i] == '?')
                {
                count++;
                }
        }
        return count;
        }
