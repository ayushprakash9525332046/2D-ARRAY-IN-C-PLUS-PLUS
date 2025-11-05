#include<iostream>
using namespace std;
void transpose(int arr[][4],int row,int col){
    for(int i=0;i<row;i++){
        for(int j=i+1;j<4;j++){
            swap(arr[i][j],arr[j][i]);
        }
    }
}
void reverse(int arr[][4],int row,int col){
    for(int i=0;i<row;i++){
    int start=0;
    int end=col-1;
    while (start<end)
    {
        swap(arr[i][start],arr[i][end]);
        start++;
        end--;
    }
    
    }
}
void print(int arr[][4],int row,int col){
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }
}
int main(){
    int arr[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    int k;
    cout<<"Enter a numher of rotation ";
    cin>>k;
    k=k%4;
    while(k){
       transpose(arr,4,4);
       reverse(arr,4,4);
        k--;
    }
    print(arr,4,4);
}