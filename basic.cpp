// #include <iostream>
// #include <climits>
// using namespace std;


// //printing teh first and last elemnets of array


// // int main(){
    
// //     // int n;
// //     // cin >> n;


// //     // int a[n];
// //     // for(int i =0;i<n;i++){
// //     //     cin>>a[i];
// //     // }

// //     // cout<<"first element"<<a[0] <<endl;
// //     // cout<<"last element"<<a[n-1]<<endl;


// //     ///sum alll lements in the array


// //     int n;
// //     cout<<"enter n";
// //     cin>>n;
// //     int a[n];


// //     for(int i=0;i<n;i++){
// //         cin>>a[i];
// //         if(i > n){
// //             cout<<"only"<<i<<"are allowed";

// //         }
// //     }
// //     int sum=0;

// //     for(int i=0;i<n;i++){
// //         sum+=a[i];
// //     }

// //     cout<<"sum:"<<sum;
   
// // }

// //average of elements;


// // int main(){
// //     int n;
// //     cin>>n;
// //     int a[n];

// //     int sum=0;
// //     for(int i=0;i<n;i++){
// //         cin>>a[i];
// //         sum+=a[i];
// //     }

// //     int average = sum/n;
// //     cout<<sum<<":Sum"<<endl;
// //     cout<<average<<":Avearge";

// // }

// //how many lements are even

// // int main(){
// //     int n;
// //     cout<<"enter n";
// //     cin>>n;
// //     int a[n];
// //     int gtten=0;

// //     for(int i =0;i<n;i++){
// //         cin >> a[i];

// //         if(a[i]>10){
// //             gtten++;
// //         }
// //     }

// //     cout<<"greater tahn 10 numbers include"<<gtten;
// // }

// //checking if the elment is present in the array
// // int main(){
// //     int n;
// //     cout<<"Enter n";
// //     cin>>n;
// //     int a[n];
// //     int x;
// //     cout<<"enter x";
// //     cin >>x;

// //     for(int i=0;i<n;i++){
// //         cin>>a[i];
// //         if(a[i]==x){
// //             cout<<x<<"is present in the array";
// //         }else{
// //             cout<<"unfortunately no lement present as such";
// //         }
// //     }

// // }


// //printing teh maximum and minimum element in an array

// // int main(){
// //     int n;
// //     cout <<"enter n";
// //     cin >>n;

// //     int a[n];
// //     int smallest = INT_MAX;
// //     int largest = INT_MIN;
// //     for(int i=0;i<n;i++){
// //         cin >> a[i];

// //         if(a[i] <smallest){
// //             smallest = a[i];
// //         }

// //         if(a[i] > largest){
// //             largest = a[i];
// //         }
// //     }

// //     cout<<"largest is:"<<largest;
// //     cout<<"Smallest is:"<<smallest;


    

// // }




// //reverse of an array 
// // int main(){
// //     int n;
// //     cout << "enter n";
// //     cin >> n;
// //     int a[n];
// //     for(int i=0;i<n;i++){
// //         cin >> a[i];
// //     }

// //     int b[n];
// //     cout<<"reaching here?"<<endl;
// //    for(int i=0;i<n;i++){
// //     b[i]=a[n-1-i];  //a[n-1-i] //takes elements from the last
// //    }

// //     for(int i=0; i<n; i++) {
// //         cout << b[i] << " ";
// //       }


// // }

// //count the number of postive ,negative and zero val;ues in array

// // int main(){
// //     int n;
// //     cout<<"enter n plz";
// //     cin>>n;
// //     int a[n];
// //     int positive{};
// //     int negative{};
// //     int zeroes{};


// //     for(int i=0;i<n;i++){
// //         cin >> a[i];

// //     }


// //     for(int i =0;i<n;i++){
        
// //         if(a[i] > 0){
// //             positive++;
// //         }

// //         if(a[i]<0){
// //             negative++;
// //         }

// //         if(a[i]==0){
// //             zeroes++;
// //         }
// //     }

// //     cout << "positive elments are:"<<positive<<"Negative elemenst are:"<<negative<<"zero elements are:"<<zeroes;
// // }
// //swap teh first and last elements in the array
// // 



// //rotate the array left by one position

// // int main(){
// //     int n;
// //     cout << "enter n";
// //     cin >> n;
// //     int a[n];
 

// //     for(int i=0;i<n;i++){
// //         cin >> a[i];
// //     }

// //    //initilaize the first variable to a temp value 
// //     int temp = a[0];

// //     //now shift the each variable by one position 
// //     //for loop 
// //     for(int i =0;i<n;i++){
// //         a[i-1] = a[i];
// //     }


// //     a[n-1] = temp;

// //     //printing teh array
// //     for(int i =0;i<n;i++){
// //         cout << a[i] << " ";
// //     }
// //  }

//  //roatating the array one position by right 

// //  int main(){
// //     int n;
// //     cout <<"enter n:";
// //     cin >> n;
// //     int a[n];

// //     for(int i=0;i<n;i++){
// //         cin >> a[i];
// //     }

// //     //assigning the last element to the temp varaible
// //     int temp = a[n-1];

// //     //shifting the elements to oen position to teh right  using for loop
// //     for(int i=n-1;i>0;i--){
// //         a[i] = a[i-1];
// //     }

// //    a[0] = temp;

// //     //printing the values
// //     for(int i=0;i<n;i++){
// //         cout <<a[i]<<" ";
// //     }
// //  }


// //copying one array into another

// // int main(){
// //     int n;
// //     cout << "enter n";
// //     cin >> n;
// //     int a[n],b[n];
// //     for(int i=0;i<n;i++){
// //         cin>>a[i];
// //     }


// //     for(int i=0;i<n;i++){
// //         b[i] = a[i];
// //     }

// //     for(int i=0;i<n;i++){
// //         cout<<b[i] << " ";
// //     }
// // }


// //finding special characters in a string
// //traverse through the input
// //looking for special characters
// //

// #include <iostream>
// using namespace std;

// // int main() {
// //     string str;
// //     cin >> str;

// //     cout << "Special characters are: ";
// //     for(int i = 0; i < str.length(); i++) {
// //         int ascii = int(str[i]);  // ASCII value 

    
// //         if( !( (ascii >= 65 && ascii <= 90) ||   // A-Z
// //                (ascii >= 97 && ascii <= 122) ||  // a-z
// //                (ascii >= 48 && ascii <= 57)) ) { // 0-9
// //             cout << str[i] << " ";
// //         }
// //     }
// //     cout << endl;
// //     return 0;
// // }


// //checking whether first character of a string is special charcter or not


// //count all the all the numbers in the string

#include <iostream>
using namespace std;
// int main(){
//     string str;
//     cin >> str;
//     int c=0;
//     for(int i=0;i<str.length();i++){
//         int ascii = int(str[i]);
//         if(ascii>= 48 && ascii<=57){
//             c+=str[i]-'0' ; //converting char to int
//         }
//     }
//     cout<<"the total sum is: "<<c;
// }


int main(){
    string str;
    cin >> str;
    for(int i=0;i<str.length();i++){
        int ascii = int (str[i]);
        if(ascii>=65 || ascii <=90){
            ascii + 64;
        }

        if(ascii >= 97 && ascii <= 122){
            ascii - 64;
        }

        cout<<str;
    }
}
