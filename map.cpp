// adding and printing elements in a map
#include <iostream>
#include <map>
using namespace std;
int main() {
    map <int , string> m;
    m[0] = "mango";
    m[1] = "apple";
    cout << "elements of the set are \n";
    for( auto x : m)
    cout << x.first << " " << x.second;

    return 0;
}