// #include<iostream>
// using namespace std;
// int main(){
//     int arr[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
//     int transpose[4][4];
//      for(int i=0;i<4;i++){
//         for(int j=0;j<4;j++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<"\n";
//     }
//     for(int i=0;i<4;i++){
//         for(int j=0;j<4;j++){
//          transpose[j][i]=arr[i][j];
//         }
//     }
//     for(int i=0;i<4;i++){
//         for(int j=0;j<4;j++){
//             cout<<transpose[i][j]<<" ";
//         }
//         cout<<"\n";
//     }
// }

// without using the extra matrix another method
#include<iostream>
using namespace std;
void transpose(int arr[][4],int row,int col){
      for(int i=0;i<4;i++){
        for(int j=i+1;j<4;j++){
            swap(arr[i][j],arr[j][i]);
        }
    }
}
void print(int arr[][4],int row,int col){
     for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }
}
int main(){
    int arr[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    
    print(arr,4,4);
    transpose(arr,4,4);
    print(arr,4,4);
    return 0;
}