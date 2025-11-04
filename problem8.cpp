#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> grades(n);

    for(int i = 0; i < n; i++)
        cin >> grades[i];

    int minGrade = grades[0];
    int maxGrade = grades[0];
    double sum = 0;

    for(int i = 0; i < n; i++)
    {
        if(grades[i] < minGrade) minGrade = grades[i];
        if(grades[i] > maxGrade) maxGrade = grades[i];
        sum += grades[i];
    }

    double average = sum / n;

    cout << "Minimum=" << minGrade << endl;
    cout << "Maximum=" << maxGrade << endl;
    cout << "Average=" << average << endl;

    return 0;
}
