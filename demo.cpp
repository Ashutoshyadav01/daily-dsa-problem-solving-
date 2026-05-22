#include <iostream>
using namespace std;

// int ReverseNumber(int n)
// {
//   //  cout<<'hello';
//     int reverseNumber=0;
//     //int count=0;
//     while(n>0) // 457    //45  
//     {
//         int a=n%10; //457%10==7     // 5
//         n=n/10; //457/10=45          //4
//        // count++;
//         reverseNumber=reverseNumber*10+a;    // reversenumber =7    // reversernumber=75    
 
//     }
//     cout<<"number of digit is ";
    
//    return  reverseNumber;
   
// }



//----------------Recursion

void PrintNameFive(int n)
{
  if (n==5)
  {
return;
  }
cout<<"Ashutosh"<<endl;
PrintNameFive(n+1);
}
int main()
{
    // int num;
    
    // cin>>num;
    // cout<<"enter your number to reverse";

    // cout<< ReverseNumber(num);
int n=0;
PrintNameFive(n);


}