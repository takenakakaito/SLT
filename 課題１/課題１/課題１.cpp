#include <vector>
#include <iostream>
#include<algorithm>
using namespace std;
bool Check(int v)
{
    return v % 2 == 0;
}
int main()
{
    vector<int>vec = { 1,2,3,4,5,6,7,8,9,10 };
    vec.erase(remove_if(vec.begin(), vec.end(), Check), vec.end());
    for (int a : vec)
    {
        cout << a << " ";
    }
    cout << endl;
    return 0;
}
