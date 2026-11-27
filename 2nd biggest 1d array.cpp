#include <iostream>
using namespace std;

int main() {
	int n;
	int big=0;
	int big2=0;
	cout<<"enter how many number of elements in array:"<<endl;
	cin>>n;
	int arr[n];
	for (int i=0;i<n;i++){
	    cin>>arr[i];
	}
	for (int j=0;j<n;j++){
	    if (big<arr[j]){
	        big2=big;
	        big=arr[j];
	    }
	}
	cout<<"the second biggest number is"<<big2<<endl;
return 0;
}
