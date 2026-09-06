#include <iostream>
using namespace std;

int main()
{
    char q[100], s[100];
    int front = 0, rear = -1;
    int count[256] = {0};

    cin >> s;

    for(int i = 0; s[i] != '\0'; i++)
    {
        count[s[i]]++;
        q[++rear] = s[i];

        while(front <= rear && count[q[front]] > 1)
            front++;

        if(front > rear)
            cout << -1 << " ";
        else
            cout << q[front] << " ";
    }

    return 0;
}