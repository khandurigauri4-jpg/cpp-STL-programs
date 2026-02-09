// adding and printing elements in a vector using iterator
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector <int> v = { 4 , 7 , 2 , 8 };
    vector<int> :: iterator it;
    
    cout << "elements of the vector are \n";
    for( it = v.begin() ; it != v.end()  ; it++)
    {
        cout << *it << " ";
    }

    return 0;
}