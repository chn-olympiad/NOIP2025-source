#include<bits/stdc++.h> 
using namespace std;
int n,m;
int a[80005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<n;i++)
		{
			cin>>a[i];
		}
		cout<<2*n-1<<"\n";
	}

	return 0;
//////////////
}
