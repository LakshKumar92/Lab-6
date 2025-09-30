#include <iostream>
using namespace std;

int main(){

    //array and elements declaration
    int arr[6],equal=0;
    for(int i=0; i<6; i++){
        cout<<"Enter Element "<<i+1<<": ";
        cin>>arr[i];
    }

    //triple nested loop for checking values
    for(int i=0; i<3; i++){
      for(int j=5-i; j>2; j--){
        for(int k=0; k<1; k++){
           if(arr[i]==arr[j]){
             equal++; 
           }
        }  
      }
    }
   
    //final conclusion
    if(equal==3){
        cout<<"Array Is Symmetric";
    } else{
        cout<<"Array Is Asymmetric";
    }

}



 // if( (arr[0]==arr[5]) && (arr[1]==arr[4]) && (arr[2]==arr[3]) ){
    //     cout<<"Array Is Symmetric";
    // } else {
    //     cout<<"Array Is Asymmetric";
    // }