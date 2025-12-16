#include<bits/stdc++.h>
using namespace std;
int n,m,t,v[8001];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>v[i];
		}
		cout<<n*2-1;
	}
	fclose(stdin);
	fclose(stdout);
	retunr 0;
} 
