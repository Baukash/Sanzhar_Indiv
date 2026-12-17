#include <iostream>
#include <sstream>
using namespace std;

int main() 
{
    int r, c;
    cin>>r>>c;

    int** arr = new int*[r];

    for(int i=0; i<r; i++){
        arr[i] = new int[c];
    }

    int sum=0;

    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            cin>>arr[i][j];

            bool isPrime = true;

            for(int k=2; k<arr[i][j]; k++){
                if(arr[i][j]%k==0){
                    isPrime = false;
                }
            }

            if(arr[i][j]==1){
                isPrime = false;
            }

            if(isPrime){
                sum+=arr[i][j];
            }
        }
    }

    cout<<sum;  
}
