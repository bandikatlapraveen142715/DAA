#include <iostream>
using namespace std;

// void insertionSort(int arr[], int n)
// {
//     for(int i=0;i<n;i++)
//     {
//     	int key = arr[i];
//     	j = i-1;
//     	while (j>=0 && arr[j] < key)
//     	{
    		
// 		}
// 	}
// }


void linearSearch(int arr[], int key)
{
    for(int i=0;i<n;i++)
    {
    	if (arr[i]==key)
		{
			return i;
		}
		else
			return -1;
		
	}
}

void main(){
	int arr[] = [1,4,6,14,7,9,2,10];
	int key = 2;
	linearsearch(arr,key);
}
