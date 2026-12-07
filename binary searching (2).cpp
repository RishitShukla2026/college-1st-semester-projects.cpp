#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter the number of elements in array:"<<endl;
    cin>>n;
    int arr[n];
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    for (int i=n-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }
return 0;
//1 subscripted array is 1d array


}
