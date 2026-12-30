#include<iostream>
using namespace std;

int main()
{
int a[100],n,num,pos;

cout<<"Enter the no of position";
cin>>n;

cout<<"Enter the array elements:"<<endl;
for(int i=0;i<n;i++)
{
cin>>a[i];
}

cout<<"Enter the position";
cin>>pos;

cout<<"Enter the number:";
cin>>num;

for(int i=0;i>=pos;i--)
{
   a[i] = a[i-1];
}
a[pos-1] = num;
    n++;

cout << "Array after insertion: ";
for(int i = 0; i < n; i++)
cout << a[i] << " ";

    return 0;
}


                                                                                                                                                                                                                                                                                                                                                                                                              
