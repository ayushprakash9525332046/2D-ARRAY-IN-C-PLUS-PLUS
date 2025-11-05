// #include<iostream>
// using namespace std;
// int main(){
// int arr1[3][4]={1,2,3,4,5,7,8,9,10,11,12,13};
// int arr2[3][4]={1,2,3,4,5,7,8,9,10,11,12,13};
// int arr[3][4];
// for(int i=0;i<3;i++){
//    for(int j=0;j<4;j++){
//     arr[i][j]=arr1[i][j]+arr2[i][j];
//    }
// }
// for(int i=0;i<3;i++){
//     for(int j=0;j<4;j++){
//         cout<<arr[i][j]<<" ";
//     }
// }
// }


// Print Row index with maximum sum
#include<iostream>
using namespace std;
int main(){
    int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
    int sum=INT16_MIN;
    int index=-1;
    for(int i=0;i<3;i++){
        int total=0;
        for(int j=0;j<4;j++){
           total+=arr[i][j];
           if(sum<total){
            sum=total;
            index=i;
           }
        }
    }
    cout<<index;
    return 0;
}
