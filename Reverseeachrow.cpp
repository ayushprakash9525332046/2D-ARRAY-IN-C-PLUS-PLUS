#include<iostream>
using namespace std;
void reverse(int matrix[][4],int row,int col){
    for(int i=0;i<row;i++){
        int start=0,end=col-1;
        while (start<end)
        {
            swap(matrix[i][start],matrix[i][end]);
            start++;
            end--;
        }
        
    }
}
void printarray(int matrix[][4],int row,int col){
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<"\n";
    }
}
int main(){
    int matrix[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    printarray(matrix,4,4);
    reverse(matrix,4,4);
    printarray(matrix,4,4);
    return 0;
}