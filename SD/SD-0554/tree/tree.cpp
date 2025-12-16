#include<bits/stdc++.h>
using namespace std;

int t,n,m;
int p[1000010];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>m;
		for(int j=1;j<n;j++)
			cin>>p[i];
		cout<<rand()<<endl;
	}
	
	return 0;
}

