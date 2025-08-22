          /*question 1*/
// write a program in c++ to find the sum of individual digits of a position integer.
// #include<iostream>
// using namespace std;
// int main(){
//     int sum=0;
//     int arr[6];
//     cout<<"enter arry value";
//     for(int i=0;i<5;i++){
//         cin>>arr[i];
//     }
//     for(int i=0;i<5;i++){
//         sum=sum+arr[i];
//     }
//     cout<<sum;
//     return 0;
// }

/*question 2*/
// write a c++ program to display following pattern
/*
11111
2222
111
22
1
*/
// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=5;i>0;i--){
//         for(int j=i;j>0;j--){
//            if(j%2==0){
//                 cout<<"@";

//         }
//         else{
//             cout<<"#";
//         }
//         }

//         cout<<"\n";
//     }

//     return 0;
// }

//  #include<iostream>
// using namespace std;                           
//  int main(){                                      
//  for(int i=1;i<=4;i++){                          
//      for(int j=1;j<=4;j++){                      
//     if(j%2==0){     
//            cout<<"2";
//     }
//     else{
//      cout<<"1";
//     }
//      }
//      cout<<"\n";
//  }
//  return 0;
//  }
/*question 3*/
// write a program in c++ swap 2 number by using and without third variable
//     #include<iostream>
//     using namespace std;
//     int main(){
//      int a=10,b=20;
//      a=a+b; //a=30
//      b=a-b; //b=10
//      a=a-b; //a=20
//      cout<<"result :";
//      cout<<"a="<<a<<endl;
//      cout<<"b="<<b<<endl;
//      return 0;
//     }

/*question 4*/
// write a program to find the LCM of two given number
// #include <iostream>
// using namespace std;                                         /* wrong */
// int main()
// {
//     int n1, n2;
//     cout<<"enter a number:";
//     cin >>n1;
//     cin >>n2;
//      int lcf = 1;
//     for(int i=2;i<=n1 && i<=n2; i++){
//         if( n1%i==0 && n2%i == 0){
//             lcf = i;
//             lcf =i*i;
//         }
//     }
//     cout<< lcf;
//     return 0; 
// } 

/* print */

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[3][3] ={{1,2,3},{4,5,6},{7,8,9}} ;
//     for(int i=0; i<3 ;i++){
//         for(int j=0; j<3;j++){
//        cout<< arr[i][j];
//         }
//         cout<<"\n";
//     }
//     return 0; 
// }

// 
// write a programin c++ to print only the diagonal matrix
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[3][3];
//  for(int i=0;i<3;i++){
//     for(int j=0; j<3;j++){
//    if(arr[i]==arr[j]){
//     cout<<" * ";
//    }
//    else{
//     cout<< " ";
//    }
//     }
//     cout<<"\n";
//  }
//  return 0; 
// }

// #include <iostream>
// #include <algorithm> // for sort
// using namespace std;

// // Function to calculate Mean
// double mean(int arr[], int n) {
//     double sum = 0;
//     for (int i = 0; i < n; i++) {
//         sum += arr[i];
//     }
//     return sum / n;
// }

// // Function to calculate Median
// double median(int arr[], int n) {
//     sort(arr, arr + n);
//     if (n % 2 == 0) {
//         return (arr[n/2 - 1] + arr[n/2]) / 2.0;
//     } else {
//         return arr[n/2];
//     }
// }

// // Function to calculate Mode
// int mode(int arr[], int n) {
//     int maxCount = 0, modeValue = arr[0];

//     for (int i = 0; i < n; i++) {
//         int count = 0;
//         for (int j = 0; j < n; j++) {
//             if (arr[j] == arr[i])
//                 count++;
//         }
//         if (count > maxCount) {
//             maxCount = count;
//             modeValue = arr[i];
//         }
//     }
//     return modeValue;
// }

// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     int arr[100];  // fixed size (you can increase if needed)

//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     cout << "Mean = " << mean(arr, n) << endl;
//     cout << "Median = " << median(arr, n) << endl;
//     cout << "Mode = " << mode(arr, n) << endl;

//     return 0;
// }
