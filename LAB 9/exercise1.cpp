#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

int main()
{
    char word[10];      // declare character array to store the word
    char reverse[10];   // declare character array to store reverse word
    int length;

    cout << "Enter a word: ";
    cin >> word;

    // Find the length of word
    length = strlen(word);

    // Change the word to upper case
    for (int i = 0; i < length; i++)
    {
        word[i] = toupper(word[i]);
    }

    // Copy the word in reverse manner
    for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++)
    {
        reverse[bwd] = word[fwd];
    }

    // Add null terminator to reverse array
    reverse[length] = '\0';

    // Compare both arrays
    for (int i = 0; i < length; i++)
    {
        if (word[i] != reverse[i])
        {
            cout << "This is a regular word\n";
            break;
        }

        if (i == length - 1)
        {
            cout << "This is a palindrome word\n";
        }
    }

    return 0;
}