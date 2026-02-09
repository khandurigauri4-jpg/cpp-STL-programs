// sorting a vector using algorithm
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector <int> v = { 76 , 43 , 99 , 54 , 85};
    sort(v.begin() , v.end());
    cout << "sorted vector is \n";
    for(int x :v)
    cout << x << " ";

    return 0;
}