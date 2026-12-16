#include <iostream>
#include <vector>
using namespace std;


int main() 
{

    vector<int> v;

    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    for(int i=0; i<n; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    for(int i: v){
        cout<<i<<" ";
    }
}

//5
//6 2 3 5 1


//6 2 3 5 1
