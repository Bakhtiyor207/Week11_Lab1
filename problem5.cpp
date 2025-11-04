#include <iostream>
using namespace std;

int main()
{
    const int N = 3;
    int a[N][N], t[N][N];

    for(int i = 0; i < N; i++)
        for(int j = 0; j < N; j++)
            cin >> a[i][j];

    for(int i = 0; i < N; i++)
        for(int j = 0; j < N; j++)
            t[j][i] = a[i][j];

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
            cout << t[i][j] << " ";
        cout << endl;
    }

    return 0;
}
