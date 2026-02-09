// adding and printing elements in a list 
#include <iostream>
#include <list>
using namespace std;
int main() {
    list <int> l;
    l.push_back(10);
    l.push_back(50);
    cout << "elements of the list are \n";
    for( int x : l)
    cout << x << " ";

    return 0;
}