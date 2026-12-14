#include<iostream>
using namespace std;
void printArray(int w[], int v[], int n){
	cout<<endl;
	for(int i =0;i<n;i++){
		cout<<w[i]<<" "<<v[i]<<endl;
	}
}
void mysort(int w[], int v[], int n){
	for(int i =0;i<n;i++){
		for(int j =0;j<n-i;j++){
			if((v[j]/w[j])>(v[j+1]/w[j+1])){
				int tempw = w[j];
				w[j] = w[j+1];
				w[j+1] = tempw;
				int tempv = v[j];
				v[j] = v[j+1];
				v[j+1] = tempv;
			}
		}
	}
	return;
}
int knapsack(int c, int w[], int v[],int n){
	cout<<endl<<"--------Before "<<endl;
	printArray(w,v,n);
	
	mysort(w,v,n)	;
	cout<<endl<<"--------After "<<endl;
	printArray(w,v,n);
	int rc = c;
	int totalv = 0;
	for(int i =0; (i<n || rc>0);i++){
		if(w[i]<=rc){
			totalv +=v[i];
			rc -= w[i];
		}
	}
	return totalv;
}
int main(){
	int l;
	cout<<"Enter total items: ";
	cin>>l;
	
	int w[l] = {0};
	int v[l] = {0};
	for(int i = 0;i<l;i++){
		cin>>w[i];
		cin>>v[i];
	}
	
	int cap = 0;
	cout<<"Enter total capacity: ";
	cin>>cap;
	
	cout<<"Total value :"<<knapsack(cap, w,v,l);
	return 0;
}
