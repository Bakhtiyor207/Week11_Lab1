#include <iostream>
using namespace std;

const int SIZE = 4;

double sumColumn(const double m[][SIZE], int rowSize, int columnIndex)
{
    double s = 0;
    for(int i=0;i<rowSize;i++)
        s += m[i][columnIndex];
    return s;
}

int main()
{
    int rows;
    cout<<"Rows:"<<endl;
    cin >> rows;
    double m[rows][SIZE];

    for(int i=0;i<rows;i++)
        for(int j=0;j<SIZE;j++)
            cin >> m[i][j];

    for(int c=0;c<SIZE;c++)
        cout<<"sum of column "<<c<<"="<<sumColumn(m,rows,c)<<" ";

    return 0;
}
