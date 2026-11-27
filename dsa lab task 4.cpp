#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"enter the size of array";
	cin>>n;
	int* array = new int[n];
	cout<<"enter the values "<<endl;
	for(int i=0;i<n;i++)
{ 
    cin>>*(array + i);
	 }	 
	cout<<"the values you enters are";
	for(int i =0;i<n;i++)
	{
		cout<<*(array + i)<<endl;
	}
	delete array;
	cout<<"MEmory free";
}
    











