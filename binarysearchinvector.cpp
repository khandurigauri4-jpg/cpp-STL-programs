// binary search in a vector using algorithm
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector <int> v;
    int i , n;
    cout << "enter size of vector \n";
    cin >> n;
    v.resize(n);
    cout << "enter elements in a vector \n";
    for( i = 0; i<n; i++)
    {
        cin >> v[i];
    }
    sort(v.begin() , v.end());
int ele;
cout << "enter the element to be searched \n";
cin >> ele;
if(binary_search(v.begin() , v.end() , ele))
cout << "element found";
else
cout << "element not found";
    return 0;
}