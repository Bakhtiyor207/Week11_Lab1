#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

int main()
{
    string line;
    getline(cin, line);

    vector<int> numbers;
    istringstream iss(line);
    int x;
    while(iss >> x)
        numbers.push_back(x);

    bool first = true;

    for(size_t i = 1; i + 1 < numbers.size(); i++)
    {
        if(numbers[i] < numbers[i-1] && numbers[i] < numbers[i+1])
        {
            if(!first) cout << " ";
            cout << numbers[i];
            first = false;
        }
    }

    return 0;
}
