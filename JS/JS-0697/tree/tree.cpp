#include<bits/stdc++.h>
using namespace std;
long long T,n,m,b[8005],t[8005],ans;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		t[1]=1;
		for(int i=2;i<=n;++i)
		{
			cin>>b[i];
			t[i]++;
		}
		for(int i=n;i>=2;--i)
		{
			t[b[i]]+=t[i];
		}
		for(int i=1;i<=n;++i)
		{
			if(t[i]>1) ans+=t[i];
		}
		cout<<ans+1<<'\n';
	}
	return 0;
}
