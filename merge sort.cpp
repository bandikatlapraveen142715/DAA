#include<iostream>
using namespace std;
void merge(int a[], int low, int mid, int high){
	int ll  = mid - low + 1;
	int lr = high - mid + 1;
	int ltemp[ll];
	int rtemp[lr];
	
	
	for(int i = 0;i<ll;i++){
		ltemp[i] = a[i];
	}
	for(int i  = mid+1,j=0;j<lr;j++,i++){
		rtemp[i] = a[i];
	}
	int i = 0;
	int j = 0;
	int k = 0;
	while(i<ll && j <lr){
		if(ltemp[i]<rtemp[j]){
			a[k++] = ltemp[i++];
		}else{
			a[k++] = rtemp[j++];
		}
	}
	while(i<ll){
		a[k++] = ltemp[i++];
	}
	while(j<lr){
		a[k++] = rtemp[j++];
	}
}

void merge_sort(int a[], int low, int high){
	int mid = low + (high - low)/2;
	
	merge_sort(a, low, mid);
	merge_sort(a, mid+1,high);
	merge(a,low,mid,high);
}
int main(){
	int size;
	cout<<"Enter total element count";
	cin >> size;
	
	int a[size] = {0};
//	fetch element values from user
	cout<<endl<<"Enter array elements:";
	for(int i = 0 ;i<size;i++){
		cin>>a[i];
	}
	merge_sort(a, 0, size-1);
	cout<<endl<<"After sort array elements:";
	for(int i = 0 ;i<size;i++){
		cout<<a[i]<<endl;
	}
	return 0;
}
