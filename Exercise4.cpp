#include <iostream>
#include <ctime>
using namespace std;

int main(){
    double arr[6],sum=0;
    srand(time(0));

    for(int i=0; i<6; i++){
        arr[i]=double(rand())/double(RAND_MAX);
        cout<<"Array Element "<<i+1<<" Is: "<<arr[i]<<endl;
        sum+=arr[i];
    }
    
    cout<<"Sum Of The Array Is: "<<sum<<endl;
    cout<<"Average Of The Same Array Is: "<<sum/6.0<<endl;
    
}