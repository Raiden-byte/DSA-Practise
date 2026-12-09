
/*Inversion: A pair of elements in an array where the earlier element is greater than the later element.

Example: {2, 4, 1}

Inversions: (2,1) and (4,1).

Total inversions = 2.
*/

#include <iostream>
using namespace std;

int merge(int *arr, int s, int e){
   
    int mid  = (s+e)/2;

    int len1 = mid+1-s;
    int len2 = e-mid;

    int *first = new int[len1];
    int *second = new int[len2];

    int mainArray =  s;

    for(int i=0 ; i<len1; i++){
        first[i] = arr[mainArray++];
    }
 

     mainArray = mid+1;
    for(int i=0; i<len2 ; i++){
        second[i]  = arr[mainArray++];
    }

    int index1 = 0;
    int index2 = 0;
     mainArray = s;

    int count  = 0;

    while(index1 < len1 && index2 < len2){
        if(first[index1] < second[index2]){
            arr[mainArray++] = first[index1++];
        }
        else{
            arr[mainArray++] = second[index2++];
            count += len1 - index1;
        }
    }

    while(index1 < len1){
        arr[mainArray++] = first[index1++];
    }

    while(index2 < len2){
        arr[mainArray++] = second[index2++];
    }

    delete[] first;
    delete[] second;
    return count;
}

int mergeSort(int *arr, int s, int e){
        
 
    if(s >= e){
        return 0 ;
    }

    int mid   = (s+e)/2;
    int count = 0;

   count += mergeSort(arr,s,mid);
    count += mergeSort(arr,mid+1,e);
   count += merge(arr,s,e);

   return count;
}

int main(){
    int arr[] = {2,4,3,5};
    int n = 4;

    int ans = mergeSort(arr,0,n-1);

    cout << "total inversions : " << ans << endl;

    cout << "sorted array : ";

    for(int i=0; i<n; i++){
        cout << arr[i] << " " ;
        
    }cout << endl;
    return 0;
}
