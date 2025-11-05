// #include<iostream>
// using namespace std;
// void colreverse(int arr[][4],int row,int col){
//     for(int j=0;j<col;j++){
//         int start=0;
//         int end=row-1;
//         while (start<end)
//         {
//             swap(arr[start][j],arr[end][j]);
//             start++;
//             end--;
//         }
        
//     }
// }
// void rowreverse(int arr[][4],int row,int col){
//     for(int i=0;i<row;i++){
//         int start=0;
//         int end=col-1;
//         while (start<end)
//         {
//             swap(arr[i][start],arr[i][end]);
//             start++;

//             end--;
//         }
        
//     }
// }
// void print(int arr[][4],int row,int col){
//     for(int i=0;i<row;i++){
//         for(int j=0;j<col;j++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<"\n";
//     }
// }
// int main(){
//     int arr[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
//     print(arr,4,4);
//     colreverse(arr,4,4);
//     rowreverse(arr,4,4);
//     print(arr,4,4);
//     return 0;
// }



// ANOTHER WAY TO IMPLEMENT THE 180 DEGREE ROTATE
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
    int matrix[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    print(matrix,4,4);
    transpose(matrix,4,4);
    reverse(matrix,4,4);
    transpose(matrix,4,4);
    reverse(matrix,4,4);
    print(matrix,4,4);
    return 0;          
}
