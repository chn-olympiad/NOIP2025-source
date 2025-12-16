#include<bits/stdc++.h>
using namespace std;
int T;
int a[8008];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdin);
	cin>>T;
	while(T--)
	{
		memset(a,0,sizeof(a));
		int n,m,ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++) 
		{
			cin>>a[i];
			ans+=a[i];
		}
		cout<<ans<<endl;
	}
	return 0;
}
