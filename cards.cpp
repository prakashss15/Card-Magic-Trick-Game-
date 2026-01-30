#include <bits/stdc++.h>
using namespace std;

void print(vector<vector<int>> &a)
{
    for (int i = 0; i < 7; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << a[i][j];
            if (a[i][j] > 9)
                cout << "  ";
            else
                cout << "   ";
        }
        cout << endl;
    }
}
void shuffle2D(vector<vector<int>> &mat)
{
    int n = mat.size(), m = mat[0].size();
    vector<int> flat;

    for (auto &row : mat)
        for (auto &x : row)
            flat.push_back(x);

    random_device rd;
    mt19937 g(rd());
    int r=rand()%5;
    for(int i=0;i<r;i++)
        shuffle(flat.begin(), flat.end(), g);

    int k = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            mat[i][j] = flat[k++];
}

void helper(vector<vector<int>> &m, int c)
{
    vector<int> a;
    a.reserve(21);

    if (c == 0)
    {
        for (int k = 0; k < 7; k++)
            a.push_back(m[k][1]);
        for (int k = 0; k < 7; k++)
            a.push_back(m[k][0]);
        for (int k = 0; k < 7; k++)
            a.push_back(m[k][2]);
    }
    else if (c == 1)
    {
        for (int k = 0; k < 7; k++)
            a.push_back(m[k][2]);
        for (int k = 0; k < 7; k++)
            a.push_back(m[k][1]);
        for (int k = 0; k < 7; k++)
            a.push_back(m[k][0]);
    }
    else
    {
        for (int k = 0; k < 7; k++)
            a.push_back(m[k][0]);
        for (int k = 0; k < 7; k++)
            a.push_back(m[k][2]);
        for (int k = 0; k < 7; k++)
            a.push_back(m[k][1]);
    }

    int r = 0;
    for (int i = 0; i < 7; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            m[i][j] = a[r++];
        }
    }
}

int main()
{
    while (1)
    {

        vector<vector<int>> m(7, vector<int>(3));
        int n = 1;
        for (int i = 0; i < 7; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                m[i][j] = n++;
            }
        }
        shuffle2D(m);
        print(m);
        cout << endl;

        int c1, c2, c3;
        cout << "Choose one number from matrix and enter column (1/2/3) of number: ";
        cin >> c1;
        cout << endl;
        helper(m, c1 - 1);
        print(m);
        cout << "Enter the column of number you choosed(1/2/3):";
        cin >> c2;
        cout << endl;
        helper(m, c2 - 1);
        print(m);
        cout << "Enter the column of number you choosed(1/2/3):";
        cin >> c3;
        cout << endl;

        cout << "Your number is " << m[3][c3 - 1];
        cout << "\n\nEnter (e) to exit or any other char to continue :";
        char ch;
        cin >> ch;
        if (ch == 'e')
            break;
    }
    return 0;
}
