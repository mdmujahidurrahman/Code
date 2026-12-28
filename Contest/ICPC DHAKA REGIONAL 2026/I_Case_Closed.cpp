
#include <bits/stdc++.h>
using namespace std;

bool sameword(string a, string b)
{
    for (auto &x : a)
        x = tolower(x);

    for (auto &x : b)
        x = tolower(x);

    if (a.size() != b.size())
        return 0;

    for (int i = 0; i < a.size(); i++)
    {
        if (a[i] != b[i])
            return 0;
    }

    return 1;
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int k;
        cin >> k;

        vector<string> words(k);

        for (int i = 0; i < k; i++)
            cin >> words[i];

        cin.ignore();

        string p;
        getline(cin, p);

        int f = 1;
        int i = 0;

        while (i < p.size())
        {
            if (p[i] == ' ')
            {
                cout << ' ';
                i++;
                continue;
            }

            if (p[i] == '.')
            {
                cout << '.';
                f = 1;
                i++;
                continue;
            }

            string cword = "";

            while (i < p.size() &&
                   p[i] != ' ' && p[i] != '.')
            {
                cword += p[i];
                i++;
            }

            int ck = 0;

            for (int j = 0; j < k; j++)
            {
                if (sameword(words[j], cword))
                {
                    cout << words[j];
                    ck = 1;
                    break;
                }
            }

            if (!ck)
            {
                for (auto &x : cword)
                    x = tolower(x);

                if (f)
                    cword[0] = toupper(cword[0]);

                cout << cword;
            }

            f = 0;
        }

        cout << endl;
    }

    return 0;
}
