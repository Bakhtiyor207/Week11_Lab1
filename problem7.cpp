#include <iostream>
using namespace std;

int main()
{
    const int N = 3;
    int a[N][N];

    for(int i = 0; i < N; i++)
        for(int j = 0; j < N; j++)
            cin >> a[i][j];

    bool symmetric = true;

    for(int i = 0; i < N; i++)
        for(int j = i + 1; j < N; j++)
            if(a[i][j] != a[j][i])
                symmetric = false;

    if(symmetric)
        cout << "The matrix is symmetric.";
    else
        cout << "The matrix is not symmetric.";

    return 0;
}
