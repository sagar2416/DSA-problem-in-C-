// lucture question
                               /*fuction question*/ 
// squre
/* #include<iostream>
using namespace std;
int squre(int n){
   return n*n;
   
    }
/// @brief 
/// @return 
int main(){
 for(int i=1;i<=5;i++){
    cout<<squre(i)<<"\n";
 }
 return 0; 
    
}*/
// find cricul area and sercumfrence 
/*#include<iostream>
using namespace std;
float area (float r){
   return 3.14*r*r;}
float sarcumfarence(float r){
   return 2*3.14*r;
}

int main(){
   float r=3;
   cout<<area(r)<<"\n";
   cout<<sarcumfarence(r)<<"\n";
   return 0;
}*/
// given two number a and b,write a program using fuction 
//to print all the odd numbres between them.
// #include<iostream>
// using namespace std;
// int oddnumber(int n){
//    if(n%2!=0){
//       return n;
//    }
   
// }
// int main(){
//    for(int i=1;i<=10;i++){
//       cout<<oddnumber(i)<<"\n";
//    }
//    return 0;
// }

//:: this is use and its provided global acces .
/*#include<iostream>
using namespace std;
int i=5;
int main(){
   int i=7;
  cout<<::i<<endl;
   //cout<<i<<endl;
   return 0; 
}*/
/*#include<iostream>
using namespace std;
int main(){
   float x;
   float sum=0;
   for(int i=1;i<5;i++){
      cin>>x;
      sum=sum+x;
   }
   float average;
   average= sum/5;
   cout<<average;
   return 0; 
}
*/
                        /*array*/

/*#include<iostream>
using namespace std;
int main(){
   // int array[]={1,2,3,3,4};
   // cout<<sizeof(array)<<endl;
   // cout<<sizeof(array)/sizeof(array[0])<<endl; 
   // int array1[6];
   // cout<<array1[0]<<endl;

   //  cout<<array1[1]<<endl;
   //  cout<<array1[2]<<endl;
    
   return 0;
} */
// find sum of odd element and sum of even element 
//    #include<iostream>
// using namespace std;
// int main(){
//    int array[]={1,3,2,5,4}
//    int anssum=0;
// for(int i=0;i<5;i++){
//       if(i%2==0){
//          anssum+=array[i];
//       }
//       else{
//          anssum-=array[i];
//       }
//    }
//    cout<<anssum<<endl;
//    return 0;
// }
                                             //for each loop
// 
        
                                           //linear serch
// serch if a given elemeant is present in the array  or not ilf it is not present then result then result -1 else result the index .

// #include<iostream>
// using namespace std;
// int main(){
//    int n;
// cout<<"enter a number :";
// int array[10]={1,3,2,4,54,4,2,4,3,4};
// cin>>n;
// for(int i=0;i<10;i++){
// if(array[i]==n){
//    cout<<"linear serch number :"<<n<<endl;

// }
// else{
//    cout<<"-1";

// }}
// return 0; 
// }
// #include<iostream>

// using namespaace std;
// int main(){
//    int array[10]={1,2,3,4,5,4,3,4,5,2,4,};
//    int kye=11;
//    int ans=-1;
//    for(int i=1;i<=0;i++){
//       if(array[i]==kye){
//          ans=1;
//       }
//    }
//    cout<<ans<<endl;
//    return 0;
// }
//  #include<iostream>
//  using namespace std;
//  int main(){
//    while(o.5){
//           cout<<"hi";
      
//     }
//     return 0;
//  }
/*#include<iostream>
using namespace std;
//int q,w=2,e=4;
 //int q=w+e;
int main(){
   int a=3,b=5,c;
  int  c=a+b;
 //cout<<::q<<endl;
 cout<<c<<endl;
 return 0; 
}*/
                                       /*tokens expresion and control structures page-69*/
/*#include<iostream>
using namespace std;
int main()
{
   int num[]={1,2,3,4,5,6};
   num[12]==num[43]? cout<<"success" : cout<<"Error";
   return 1;
}*/

/*#include<iostream>
using namespace std;
#define pi 3.14
int squarearea(int &);
int circlearea(int &);

int main()
{
   int a=10;
   cout<<squrearea(&) <<" ";
   cout<<circlearea(&)<<" ";
   cout<<a<<endl;
   return 1;
} 
int squarearea (int &a)
{
	return a*a;
}
int criclearea(int &r){
	return r=pi*r*r;
}*/
// #include<iostream>
// using namespace std;
// char* allocatememory();
// int main()
// {
// char* str;
// str=allocatememory();
// // cout<<str;
// // delete str;
// // str=" ";
//  cout<<str;
// return 1;
// }
// char* allocatememory()
// {
//   char* str="memory allocation test";
//    return str;
// }
// #include<iostream>
// using namespace std;
// int main(){
//    int i;
//    for(i=1;i<10;i++)
//    cout<<i<<"\n";
//    enum(yellow);
//   // char name[3]="USA";
//    return 0;
// }
//what will happen when the following program is run?
// #include<iostream>
// using namespace std;
// int main(){
//    int i=5;
//    while (i)
//    {
//       switch (i)
//       {
//          default:
//       case 4:
//       case 5:
//          break;
//       case 1:
//       continue;
//       case 2:
//       case 3:
//          break;
//       }
//       i--;
//    }
//    return 1;
// }
/* question 2;
#include<iostream>
using namespace std;
int main(){
    int i=0;
    i=400*400/400;
    cout<<i;
    return 1;
}
#include<iostream>
using namespace std;
int main()
{
   bool c;
   for(c=0;c<12;c++)
   cout<<c<<endl;
   return 1;
} */
// #include<iostream>
// using namespace std;
// int main(){
//    float a=12.2;
//    if(a==12.2){
//    cout<<"equal";
//    }
//    else 
//    {
//       cout<<"not equal";
//    }
//    return 0;
// }
// write a function using refrence variable as argument to swap the value of a pair of integers 
// #include<iostream>
// using namespace std;
// int main(){
//    int swapnum(int a,int b);
//    int main(){
//       int a,b;
//       cout<<"enter a,b:";
//       cin>>a;
//       cin>>b;
//       swapnum(a,b);
//       cout<<a;
//       cout<<b;
//    }
//    int swapnum(int a,int b){
//       a=a+b;
//       b=a-b;
//       a=a-b;
//    }
//    return 0;
// }
//  #include<iostream>
//  using namespace std;
//  int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//        for(int j=1;j<=(i);j++){
//           cout<<i;
//        }
//        cout<<"\n";
//     }
//  return 0;
//  }
// write a program to evaluate the following investment equestion 
// V=P(1+r)pow n
//and printf the table which would give the value of v for various combinaction of the following value of p,r and n:
//p:1000,2000,3000........10000
//r:0.10,0.11,0.12.......0.20
//n:1,2,3,.......10
//hint pis 
//  #include<iostream>
//  #include<cmath>
//  using namespace std;
//  int main()
//  {
//     int r,n,p,v,a,e,j;
//     for(int i=0.10;i<0.20;i=i+0.01){
//      j=(1+r);
//     }
//     for(int n=1;n<=10;n++){
//       e=pow(j,n);
//     }
//     for(int p=1000;p<=10000;p=p+1000)
//     {
//        v=p*e;
//        cout<<v<<endl;
//     }
//     return 0;
   
//     }
//write a program standard d
//    #include<iostream>
//  using namespace std;
//   int main()
//   {
//    float avg;
//    int sum=0;
//    int data[5];
//    cout<<"enter data:";
//    for(int i=0;i<5;i++){
//    cin>>data[5];
//    }
//    for(int i=0;i<5;i++){
//      sum=sum+data[i]; 
//    }
//   cout<<sum;
//    return 0; 
//   }

                                  /*internal exam*/
// #include<iostream>
// using namespace std;
// int main(){
//    int s;
//    float a=23.23;
//    float b=23.23;
//    s=a+b;
//    cout<<s;
//    return 0; 
// }

                                  //countinue
// #include<iostream>
// using namespace std;
// int main()
// {
//    for(int i=1;i<=5;i++){
//       if(i==3){
//          continue;
//       }
//       cout<<i;

//    }
//    return 0; 
// }
// #include <iostream>
// using namespace std;
// int main()
// {
//    int sum=0;
//    int number=0;
//    while(number>=0){
//       sum+=number;
//       cout<<"enter a number:";
//       cin>>number;
//       if(number>50){
//          cout<<"the number is greater then 50 and won't be calculated ."<<endl;
//          number=0;
//          continue;
//       }
//    }
//    cout<<"the sum is"<<sum <<endl;
//    return 0; 
// }
                                  //goto
// this program calculate the average of number entered by the user if the enters a negative number it ignore the number and 
//calculate the average number entered before it.
/*#include<iostream>
using namespace std;
int main(){
   float num,average,sum=0.0;
   int i,n;
   cout<<"maximum number of input :";
   cin>>n;
   for( i=1;i<=n;++i){
      cout<<"enter number"<<i<<":";
      cin>>num;
      if(num<0.0){
         goto jump;

      }
      sum+=num;

   }
   jump:
   average=sum/(i-1);
   cout<<"\n average="<<average;
   return 0;
}  */
// #include<iostream>
// using namespace std;
// int main(){
//    int scores[]={20,10,50};            //something wrong 
    
//     for(int i=0;i<3; i++){
//       score=score+10;
//       cout<<score[i]<<"\t";
//     }
//     return 0; 
// }

// creat a array find number of paire to sum;
// #include <iostream>
// using namespace std;
// int main(){
//    int array[]={3,4,1,2,34};
//    int targetsum=3;
//    int size=5;
//    int pairs=0;
//    for(int i=0;i<size;i++){
//       for(int j=i+1;j<size;j++){
//          if(array[i]+array[j]==targetsum){
//             pairs++;

//          }
//       }
//    }
//    cout<<pairs<<endl;
//   return 0; 
// }

// #include<iostream>
// using namespace std;
// int main(){
//    int a[5];
//    cout<<"enter array element:"<<endl;
//    for(int i=0;i<5;i++){
//    cin>>a[i];
//    }
   
//    cout<<"result:"<<endl;
//  for(int i=0;i<5;i++){
//    cout<<a[i]<<endl;
//    }
//    int targetsum=5;
//    int pairs=0;
//    for(int i=0;i<5;i++){
//       for(int j=i+1;j<5;j++){
//          if(a[i]+a[j]==targetsum){
//             pairs++;
//          }
//       }
//    }
//    cout<<pairs<<endl;
//    return 0;
// }
// count the number of triplets
// whose sum is equal to the given value x
// #include<iostream>
// using namespace std;
//   int main(){
//    int arr[]={7,5,8,9,6,7,7};
//    int targetsum=5;
//    int pairs=0;
//    for(int i=0;i<7;i++){
//       for(int j=i+1;j<7;j++){
//          for(int k=j+1;k<7;k++){
//           if(arr[i]+arr[j]+arr[k]==targetsum){
//             pairs++;
//           }
//          }
//       }
//    }
  
//   cout<<pairs<<endl;
//   return 0;
// } 

// #include<iostream>
// using namespace std;
// int main(){
//    int arr[]={2,2,4,1,3,1,3};
//    for(int i=0;i<7;i++){
//       for(int j=i+1;j<7;j++){
//          if(arr[i]= arr[j]){
//             arr[i]=arr[j]=-1;

//          }
         
//       }
//    }
//    for(int i=0;i<7;i++){
//    if(arr[i]>0){
//       cout<<arr[i]<<endl;
//      }  }
//  return 0;
// }

//order me lgana 10101010 == 00001111
// #include<iostream>
// using namespace std;
// void sartzeroesandones(vector<int>&v){
//    int leftptr=0;
//    int rightptr=v.size()-1;
//    while(leftptr < right_ptr){
//       if(v[leftptr]==1&&v[right_ptr]==0){
//          v[leftptr]=0;
//          v[rightptr]=1;
//       }
//       if(v[leftptr++])==0{
//          leftptr++;
//       }
//       if(v[rightptr]==1){
//          right_ptr++;
//       }
//    }
//    return;                      /*wrong code */
// }
// int main(){
// int n;
// cin>>n;
// vector<int>v;
// for(int i=0;i<n;i++){
//    cout<<v[i]<<"";
// }
// cout<<endl;
// return 0;
// }
// #include<iostream>
// using namespace std;
// void sortedarray(vector<int> &v){
//    vector<int> ans;
//    int left_ptr=0;
//    int right_ptr=v.size()-1;
//    while(left_ptr < right_ptr){
//       if(ads(v[left_ptr])<ads(v[right-ptr])){
//          ans.push_back(v[right_ptr]*v[right_ptr]);
//          right_ptr--;
//       }
//       else{
//          ans.push_back(v[left_ptr]*v[left_ptr]);
//          left_ptr++;
//       }
//    }
//    for(int i=0;i<v.size();i++){
//       cout<<ans[i]<<" ";
//    }
//    cout<<endl;
// }
// int main(){
//    int n;                                               /*wrong*/
//    cin>>n;
//    vector<int> v;
//    for(int i=0;i<n;i++){
//       int ele;
//       cin>>ele;
//       v.push_back(ele);
//    }
//    sortbyparity(v);
//    for(int i=0;i<n;i++){
//       cout<<v[i]<<" ";
//    }
//    return 0;
// }

                                    //array prefix sum concept.
//given an integer array 'a' return the prefix sum running sum in the same array without creating a new
//  #include<iostream>
//  #include<vector>
//  using namespace std;
//  void runningsum(vector<int> &v){
//     for(int i=1;i<v.size();i++)
//     {
//        v[i]=v[i-1]+v[i];
//     }
//     return; }
//  int main(){
//     int n;
//     cin>>n;
//     vector<int> v;
//    for(int i=0;i<n;i++){     
// int ele;
//        cin>>ele;
//        v.push_back(ele);
//     }
//     runningsum(v);
//     for(int i=0;i<n;i++){
//        cout<<v[i]<" ";
//        cout<<endl;
//     }
//     return 0;
//  }

                                             /*vector*/
                                             //question 1
//  #include<iostream>
//  #include<vector>
//  using namespace std;
//  int main(){
//    vector<int> s;
//    for(int i=0;i<5;i++){
//       int element;
//       cin>>element;
//       s.push_back(element);
//    }
//    for(int i=0;i<s.size();i++){
//       cout<<s[i]<<" ";
//    }
//    cout<<endl;
//    return 0;
//  }

                                    //question 2
//  #include<iostream>
//  #include<vector>
//  using namespace std;
//  int main(){
//    vector<int> v(6);
//    for(int i=0;i<v.size();i++){
//       cin>>v[i];
//    }
//    cout<<"enter x:";
//    int x;
//    cin>>x;
//    int occurences=0;
//    for(int ele:v){
//       if(ele==x){
//          occurences++;
//       }
//    } 
//    cout<<endl;
  // return 0; 
 //}
                                          //question 3
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//    vector<int>v(6);
//    for(int i=0;i<v.size();i++){
//       cin>>v[i];
//    }
//    cout<<"enter x:";
//    int x;
//    cin>>x;
//    int count=0;
//    for(int i=0;i<v.size();i++){
//       if(v[i]>x){
//          count++;
//       }
//    }
//    cout<<count<<endl;
//    return 0; 

// }
// #include<iostream>
// using namespace std;
// int main(){
//    int arr[5];
//    cout<<"enter arr value:";
//    for(int i=0;i<5;i++){
//       cin>>arr[i];
//    }
//     cout<<"enter x:";
//    int x;
//     cin>>x;
//    int count=0;
  
 
//    for(int i=0;i<5;i++){
//    if(arr[i]>x){
//       count++;
//    }
//    }
//    cout<<count<<endl;
//    return 0;
// }
