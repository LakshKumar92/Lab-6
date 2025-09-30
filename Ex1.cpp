#include <iostream>
using namespace std;

int main(){
 int arr[10],count=0,number=0;

  //input
  for (int i=0; i<10; i++){
        cout<<"Enter Element "<< i+1<<": ";
        cin>> arr[i];
  }
 

  //search
  cout<<"Enter Number To Search In Array: ";
  cin>>number;

    for(int i=0; i<10; i++){

     if(arr[i]==number){
        count++;
     } 

    }


  //cout  
  if(count>0){
    cout<<number<<" Appears "<< count <<" Times";
  } else{
    cout<<"Number Doesn't Exist In The Given Array";
  }

}