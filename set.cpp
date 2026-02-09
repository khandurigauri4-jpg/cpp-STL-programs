// adding and printing elements in a set
#include <iostream>
#include <set>
using namespace std;
int main() {
    set <int> s;
    s.insert(50);
    s.insert(5);
    cout << "elements of the set are \n";
    for( int x : s)
    cout << x << " ";

    return 0;
}