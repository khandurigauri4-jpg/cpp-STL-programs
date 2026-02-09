// adding and printing elements in a vector
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector <int> v;
    v.push_back(6);
    v.push_back(20);
    v.push_back(34);
    cout << "elements of the vector are \n";
    for( int i = 0 ; i < v.size()  ; i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}