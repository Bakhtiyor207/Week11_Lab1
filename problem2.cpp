#include <iostream>
using namespace std;

const int SIZE = 4;

double sumMajorDiagonal(const double m[][SIZE])
{
    double s=0;
    for(int i=0;i<SIZE;i++)
        s+=m[i][i];
    return s;
}

int main()
{
    double a[SIZE][SIZE];
    for(int i=0;i<SIZE;i++)
        for(int j=0;j<SIZE;j++)
            cin>>a[i][j];

    cout<<sumMajorDiagonal(a);
    return 0;
}
