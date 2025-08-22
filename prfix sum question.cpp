                                            /*prefix sum*/
// prifix sum question 1
// #include<iostream>
// using namespace std;
// int main(){
// int arr[5];
// int sum=0; 
// cout<<"enter arr element :";
// for(int i=0;i<5;i++){
//     cin>>arr[i];
// }
// for(int i=0;i<4;i++){
//    arr[i]=arr[i-1]+arr[i];
//     cout<<arr[i]<<" ";
// }
// return 0; 

// } 

// question 1

// #include<iostream>
// #include<vector>
// using namespace std;

// void runningsum(vector<int> &v){
//     for(int i=1;i < v.size(); i++){
//    v[i] = v[i-1] + v[i];
//     }  

// }

// int main(){
//     int n;
//     cout<<"enter the number of element :";
//     cin>>n;

//     vector<int> v(n);
//     cout<<"enter element :";
//     for(int i=0;i<n;i++){
        
//         cin>>v[i];
        
//     }
//  runningsum(v);
//  for(int i = 0; i < n; i++){
//     cout << v[i] <<" ";
//  }
//  cout << endl;
//  return 0;
// }

//question 2
#include<iostream>
#include<vector>
using namespace std;
bool checkprefixsuffixsum(vector<int> &v){
    int total_sum=0;
    for(int i=0;i<v.size();i++){
        total_sum+=v[i];
    }
    int prefix_sum=0;
    for(int i=0;i<v.size();i++){
        prefix_sum+=v[i];
        int suffix_sum = total_sum - prefix_sum;
        if(suffix_sum == prefix_sum){
            return true;
        }
    }
    return  false;
}
int main(){
    int n;
    cout <<" enter n :";
    cin>>n;
    vector<int> v;
    for(int i=0; i<n;i++){
        cin>>v[i];
    }
 cout<<checkprefixsuffixsum <<endl;
 return 0;
}
