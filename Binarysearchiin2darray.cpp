#include<iostream>
using namespace std;
bool binarysearch(int arr[][4],int row,int col,int key){
    for(int i=0;i<row;i++){
        if(arr[i][0]<=key && key<=arr[i][col-1]){
            int  start=0,end=col-1,mid;
            while(start<=end){
                mid=start+(end-start)/2;
                if(arr[i][mid]==key){
                    return 1;
                }
                else if(arr[i][mid]<key){
                    start=mid+1;
                }
                else{
                    end=mid-1;
                }
            }
        }
    }
    return 0;
}
int main(){
    int arr[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    int key=16;
    binarysearch(arr,4,4,key);
    
}