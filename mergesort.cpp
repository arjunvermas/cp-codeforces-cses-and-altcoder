#include <iostream>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

void merge(int arr[] , int s , int e){
    int mid = (s+e)/2 ;
    int len1 = mid-s+1 ;
    int len2 = e - mid ;
    int *first = new int (len1) ;
    int *second = new int(len2) ;
    int k = s ;
    for(int i = 0 ; i<len1 ; i++){
        first[i] = arr[k++] ;
    }
    int k = mid+1 ;
    for(int i = 0 ; i<len2 ; i++){
        second[i] = arr[k++] ;
    }
    int index1 = 0 ;
    int index2 = 0 ;
    k = s ;
    while(index1<len1 && index2<len2){
        if(first[index1]<second[index2]){
            arr[k++] = first[index1++] ;
        }
        else{
            arr[k++] = second[index2++] ;
        }
    }
    while(index1<len1){
        arr[k++] = first[index1++] ;
    }
    while(index2<len1){
        arr[k++] = second[index2++] ;
    }
}

void mergesort(int arr[] , int s , int e){
    if(s>=e){
        return ;
    }
    int mid = (s+e)/2 ;
    mergesort(arr,s,mid) ;
    mergesort(arr,mid+1,e)
    merge(arr,s,e)
}

using namespace std;

int main()
{
    fastio;
    
    return 0;
}