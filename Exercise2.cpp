#include <iostream>
using namespace std;

int main(){
    
  double arr[6],initial=3.14,temp=0;
  
  for(int i=0; i<6; i++){
      arr[i]=double(initial+i*0.1);
    }
    
  cout<<"Initial Values: "<<endl;
  for(int k=0; k<6; k++){
      cout<<arr[k]<<"\t";
  }
  cout<<endl;
  
  for(int i=1; i<6; i++){
      
  for(int j=0; j<6; j++){
      if(arr[j]<arr[j+1]){
         temp=arr[j];
         arr[j]=arr[j+1];
         arr[j+1]=temp;
        }
    }
    
  }
  
  cout<<"Descending Order: "<<endl;
  for(int k=0; k<6; k++){
      cout<<arr[k]<<"\t";
  }
  
}