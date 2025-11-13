#include <iostream>
#include <cstring>
using namespace std;

// function template
template <typename T>
T const& Max(T const& a, T const &b) {
    return a<b ? b : a;
}

int main()
{
    //function template
    int i =39;
    int j =20;
    
    cout << "Max(i,j) = " << Max(i,j) << endl;

    return 0;
}