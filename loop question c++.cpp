                                            /*looping*/

 //tringal
//     #include<iostream>
//     using namespace std;
//       int main(){
//        int n;
//        cout<<"enter n :";
//        cin>>n;
//       for(int i=0;i<=n;i++){
//            for(int j=0;j<=i;j++){
//            cout<<"*";
//            }
//       cout<<endl;
//      }
 
//        return 0; 
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter number :";                               ******
//     cin>>n;                                               *****
//     for(int i=n;i>=n;i--){                                ****                                                            ***
//         for(int j=n;j>=n;j--){                            ***
//             cout<<"*";                                    **
//         }                                                 *
//         cout<<endl;
//     }
//     return 0; 
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     int m;
//     cout<<"enter n,m :";
//     cin>>m>>n;
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             if(i==1||j==1||i==m||j==n){
//                 cout<<"*";
//             }
//             else{
//                 cout<<" ";
//             }
//         }
//         cout<<"\n";
//     }
      
//  return 0; 
// }
// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=4;i++){
//         for(int j=1;j<=5;j++){
//             if(i==1||j==1||i==4||j==5){
//                cout<<"*";
//           }
//             else
//             {
//                 cout<<" ";
//             }
            
//         }
//         cout<<endl;
//     }
//     return 0; 
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;                                           *
// cout<<"enter number :";                             ***
// cin>>n;                                            *****
// for(int i=1;i<=n;i++){                            *******
//     for(int j=1;j<=(n-i);j++){
//         cout<<" ";
//     }
//     for(int j=1;j<=(2*i-1);j++){
//         cout<<"*";

//     }
//  cout<<"\n";
// }
// return 0; 
// }

//  #include<iostream>
//  using namespace std;
//  int main(){
//      int n;
//      int num=1;
//      cout<<"enter n:";
//      cin>>n;
//      for(int i=1;i<=n;i++){                                  
//          for(int j=1;j<=(n-i);j++){                         
//           cout<<" ";                                       

//          }                                        
    
//          for(int j=1;j<=(2*i-1);j++){
            
//               cout<<num;
            

//                  }
//                  cout<<"\n";
//                  num++;
//              }
             
    
//      return 0; 
//  }
 
//  #include<iostream>
// using namespace std;
//  int main(){
//     int n;
//     int p=1;                                        
//     cin>>n;                                         1
//   for(int i=1;i<=n;i++){                            12
//     for(int j=1;j<i;j++){                           123
//         {                                           1234
//         cout<<j;
//        // }
//     }
//     cout<<"\n";
//   }
//   return 0;
//  }

// #include<iostream>         
// using namespace std;
// int main(){
//     cout<<"enter m,n";
//     int n,m;                                        123456
//     cin>>n;                                         1    6
//     cin>>m;                                         1    6
//     for(int i=1;i<=n;i++){                          123456
//         for(int j=1;j<=m;j++){
//          if(i==1||j==1||i==n||j==m){
//             cout<<j;
//          }
//          else{
//             cout<<" ";
//          }
//         }
//       cout<<"\n";
//     }
//     return 0; 
// }

// #include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cout<<"enter a number :";
//     cin>>n;
//     for(int i=1;i<=n;i++){
//    for(int j=1;j<=(n-i);j++){
//     cout<<j;
//     }
//     cout<<"\n";
//     }
//  return 0; 
// }

// #include<iostream>
// using namespace std;                           /*1111*/
// int main(){                                    //222
// for(int i=1;i<=4;i++){                         //11
//     for(int j=1;j<=4;j++){                     //2
//    if(i%2==0){
//     cout<<"*";
//    }
//    else{
//     cout<<"#";
//    }
//     }
//     cout<<"\n";
// }
// return 0; 
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter a number:";
//     cin >> n;

//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=(n-i);j++){
//             cout<<" ";
//         }
        


        
//             for(int j=1;j<=(2*i-1);j++){
//                 cout<<"*";
//             }         cout<<"\n";
        
//     }
    
//     return 0; 
// }

                                  /* arry */
   /* given two vector arr1[] and arr2[] of size m or n sorted in increasing order 
   merge the two arrys into a single sorted array of size m+n*/                   
  // #include<iostream>
  // using namespace std;
  // int main(){
  //   int arr1[] = {1,6,7,9};
  //   int arr2[] = { 0,1,3,7,9,10,11,23};
  //   int m=4;
  //   int n=8;
  //   int result[m+n];
  //   int i=0;
  //   int j=0; 
  //   int k=0; 
  //   while(i<m && j<n){
  //     if( arr1[i]<arr2[j]){
  //       result[k] = arr1[i];
  //       k++;
  //       i++; 
  //     }
  //     else{
  //       result[k]=arr2[j];
  //       k++;
  //       j++;
  //     }
  //     while(i<m){
  //       result[k]=arr1[i];
  //       i++;
  //       k++;
  //     }
  //     while(j<n){
  //       result[k] = arr2[j];
  //       j++;
  //       k++;
  //     }
  //     for(int i=0; i<(m+n);i++){
  //       cout<< result[i]<<" ";

  //     }
  //   }
  //   return 0; 
  // }

   // question 2
  //given vector arr[] sorted in increasing order of n size and an integer x find if there exists 
  //a pair in the array whose sum is exactaly x.
  // #include<iostream>
  // using namespace std;
  // int main(){
  //   int arr[]={-1,0,3,6,8,11,12,5};
  //   int x=5;
  //   int i=0;
  //   int j=0;
  //   int n=8;
  //   int j=n-1;
  //   bool found = false;
  //   while(i < j) {
  //     if(arr[i]+arr[j] == x){
  //       found = true ;
  //       break;
  //     }
  //     else if( arr[i]+arr[j]<x){
  //       i++;
  //     }
  //     else{
  //       j--;
  //     }
  //   }
  //   if(found == true ) 
  //   cout<< "yes";
  //   else cout<<"no";
  //   return 0; 
  // }
  //

  // given arry absolute value 
  // #include<iostream>
  // using namespace std;
  // int main(){
  //   int arr[] = {5,10,15,20,26};
  //   int i=0; 
  //   int j=1;
  //   int n=5;
  //   int x=10;  
  //   bool found = false;
  //  while(i<n && j<n){
  //     if(abs(arr[i]-arr[j]) == x){
  //       found = true ;
  //       break;
  //     }
  //     else if(abs(arr[i]-arr[j]) < x){
  //       j++;
  //     }else{
  //       i++;
  //       }  }
  //     if(found == true ) 
  //    cout<< "yes";
  //    else cout<<"no";
   
    
  // return 0;  
  // }