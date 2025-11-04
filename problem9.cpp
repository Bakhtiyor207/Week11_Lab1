#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> numbers(n);

    for(int i = 0; i < n; i++)
        cin >> numbers[i];

    vector<int> positiveNumbers;

    for(int i = 0; i < n; i++)
        if(numbers[i] > 0)
            positiveNumbers.push_back(numbers[i]);

    sort(positiveNumbers.begin(), positiveNumbers.end());

    for(int i = 0; i < positiveNumbers.size(); i++)
        cout << positiveNumbers[i] << " ";

    return 0;
}
