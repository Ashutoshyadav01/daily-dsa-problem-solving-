#include <iostream>
#include <bitset>
using namespace std;
void pattern1()
{
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<4;j++){
			cout<<"*";
		}
		cout<<"\n";
	}
}
int main()
{
//cout<<"hello world";
//pattern1();

int n=5;

cout<<bitset<4>(n)<<"it is complement??";

}