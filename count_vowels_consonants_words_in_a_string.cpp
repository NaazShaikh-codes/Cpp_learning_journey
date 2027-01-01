#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cout<<"Enter a string: (only vowels,consonants and spaces) ";
    getline(cin, str);
    int vowel = 0, consonant = 0, words = 1;
    for (int i = 0; str[i] != 0; i++)
    {
        if (str[i] == 'a' || str[i] == 'e' || str[i] =='i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
        {
            vowel++;
        }
        else if (str[i] == ' ')
        {
            words ++;
        }
        else
        {
            consonant++;
        }
    }
    cout<<"Number of vowels: "<<vowel<<endl;
    cout<<"Number of consonants: "<<consonant<<endl;
    cout<<"Number of words: "<<words<<endl;
}