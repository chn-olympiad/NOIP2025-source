#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long T,n,m,p[8005]={};
	cin>>T;
	for(;T>=1;T--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i];
		if(m==2)
		{
			cout<<n+1<<endl;
			continue;
		}
	}
}
