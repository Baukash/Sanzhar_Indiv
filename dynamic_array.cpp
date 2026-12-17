#include <iostream>
#include <sstream>
using namespace std;

int main() 
{
    int n;
    cin>>n;

//  int* a = new int[n];
    int** a = new int*[n];

    int m;
    cin>>m;

    for(int i=0; i<n; i++){
        a[i] = new int[m];
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>a[i][j];
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}
