#include<iostream>
using namespace std;
#include<unordered_map>


int main()
{
    int arr[5]={2,7,11,15};
    unordered_map<int,int> mp;
    for(int i=0;i<4;i++)
    {
    mp[arr[i]]=i;
    }

    auto abc=mp.find(7);
    cout<<abc->first<<"valuee";
    cout<<abc->second<<"its index";
    // if(mp.find(19)!=mp.end())
    // {
    //     cout<<"found";
    // }
    // else{
    //     cout<<"not found";
    // }
    
}