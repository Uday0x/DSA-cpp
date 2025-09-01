#include<iostream>
#include<climits>
using namespace std;

int main(){
    int elements[6];
    int smallest = INT_MAX;
    int largest = INT_MIN;


    for (int i = 0;i < 6; i++){
        cout<<"enter element  "<< i+1 <<":" ;
        cin>>elements[i];


     cout<<"entered element is:"<<elements[i]<<endl;

        if(largest<elements[i]){
            largest = elements[i];
        }
    }
    cout<<"largest lement is "<<largest;
}
