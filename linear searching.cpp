#include <iostream>
using namespace std;

int main() {
	int n;
	int c=0;
	cin>>n;
	int arr[10];
	for (int i=0; i<=9; i++){
	    cin>>arr[i];
	}
	for (int i=0; i<=9; i++){
	    if (arr[i]==n){
	        cout<<"number found at"<<i+1<<endl;
	        c++;
	    }
	}
	if (c==0){
	    cout<<"not found";
	}
	
return 0;
}
