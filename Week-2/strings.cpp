#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
    int ch;

    cout << "1. Concatenate Strings\n";
    cout << "2. Reverse String\n";
    cout << "3. Remove Vowels\n";
    cout << "4. Sort Strings\n";
    cout << "5. Uppercase to Lowercase\n";
    cout << "Enter choice: ";
    cin >> ch;

    if(ch == 1)
    {
        char a[100], b[100];

        cout << "Enter first string: ";
        cin >> a;

        cout << "Enter second string: ";
        cin >> b;

        strcat(a, b);

        cout << "Result: " << a;
    }

    else if(ch == 2)
    {
        char s[100];

        cout << "Enter string: ";
        cin >> s;

        cout << "Reverse: ";

        for(int i = strlen(s) - 1; i >= 0; i--)
            cout << s[i];
    }

    else if(ch == 3)
    {
        char s[100];

        cout << "Enter string: ";
        cin >> s;

        cout << "After removing vowels: ";

        for(int i = 0; s[i] != '\0'; i++)
        {
            if(s[i] != 'a' && s[i] != 'e' && s[i] != 'i' &&
               s[i] != 'o' && s[i] != 'u' &&
               s[i] != 'A' && s[i] != 'E' && s[i] != 'I' &&
               s[i] != 'O' && s[i] != 'U')
            {
                cout << s[i];
            }
        }
    }

    else if(ch == 4)
    {
        char s[10][100];
        int n;

        cout << "Enter number of strings: ";
        cin >> n;

        for(int i = 0; i < n; i++)
        {
            cout << "Enter string " << i + 1 << ": ";
            cin >> s[i];
        }

        for(int i = 0; i < n - 1; i++)
        {
            for(int j = i + 1; j < n; j++)
            {
                if(strcmp(s[i], s[j]) > 0)
                {
                    char temp[100];

                    strcpy(temp, s[i]);
                    strcpy(s[i], s[j]);
                    strcpy(s[j], temp);
                }
            }
        }

        cout << "Alphabetical order:\n";

        for(int i = 0; i < n; i++)
            cout << s[i] << endl;
    }

    else if(ch == 5)
    {
        char c;

        cout << "Enter uppercase character: ";
        cin >> c;

        cout << "Lowercase: " << tolower(c);
    }

    else
        cout << "Invalid choice";

    return 0;
}