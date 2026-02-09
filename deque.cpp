// adding and printing elements in a deque 
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque <int> d;
    d.push_front(10);
    d.push_front(50);
    cout << "elements of the deque are \n";
    for( int x : d)
    cout << x << " ";

    return 0;
}