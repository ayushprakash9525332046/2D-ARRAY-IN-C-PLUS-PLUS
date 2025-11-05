// #include<iostream>
// using namespace std;
// int main(){
//     int arr[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
//     int arr1[4][4];
//      for(int i=0;i<4;i++){
//         for(int j=0;j<4;j++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<"\n";
//      }
//     //  ROTATING ARRAY WITH 90' DEGREE
    //   for(int i=0;i<4;i++){
    //     for(int j=0;j<4;j++){
    //       arr1[j][3-i]=arr[i][j];
    //     }
    // }
//     // PRINTING THE ROTATING ARRAY
//     for(int i=0;i<4;i++){
//         for(int j=0;j<4;j++){
//             cout<<arr1[i][j]<<" ";
//         }
//         cout<<"\n";
//     }
//     return 0;
// }

// WITHOUT USING EXTRA ARRAY ANOTHER PROGRAM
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
    
    print(matrix,4,4);
    return 0;          
}
