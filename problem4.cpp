#include <iostream>
using namespace std;

int findMaxDigit(const int arr[][100], int n, int m)
{
    int maxDigit = 0;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
        {
            int num = arr[i][j];
            if(num < 0) num = -num;
            while(num > 0)
            {
                int digit = num % 10;
                if(digit > maxDigit)
                    maxDigit = digit;
                num /= 10;
            }
        }
    return maxDigit;
}

int main()
{
    int n, m;
    cin >> n >> m;
    int a[100][100];

    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
            cin >> a[i][j];

    cout << "Maximum element = " << findMaxDigit(a, n, m);
    return 0;
}
