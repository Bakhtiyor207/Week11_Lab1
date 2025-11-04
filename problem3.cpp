#include <iostream>
using namespace std;

const int N = 4;

void readMatrix(double a[][N])
{
    for(int i=0;i<N;i++)
        for(int j=0;j<N;j++)
            cin>>a[i][j];
}

void multiplyMatrix(const double a[][N], const double b[][N], double c[][N])
{
    for(int i=0;i<N;i++)
        for(int j=0;j<N;j++)
        {
            c[i][j]=0;
            for(int k=0;k<N;k++)
                c[i][j]+=a[i][k]*b[k][j];
        }
}

void printMatrix(const double a[][N])
{
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<N;j++)
            cout<<a[i][j]<<" ";
    }
}

int main()
{
    double M1[N][N], M2[N][N], C[N][N];

    readMatrix(M1);
    readMatrix(M2);

    multiplyMatrix(M1,M2,C);

    printMatrix(C);

    return 0;
}
