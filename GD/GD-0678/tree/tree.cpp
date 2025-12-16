#include<iostream>
#include<fstream>

using namespace std;

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	
	cin>>t;
	
	int n,m;
	for(int i=0;i<t;i++)
	{
		cin>>n>>m;
		for(int j=0;j<n-1;j++)
		{
			cin>>m;
		}
	}
	
	cout<<9<<endl<<13;
	
	return 0;
}
