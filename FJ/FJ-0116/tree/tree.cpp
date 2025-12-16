#include<bits/stdc++.h>

using namespace std;
const int N=8e3+10;

int T;
int n,m;
int p[N],son[N],_max;
int ans;

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>T;
	while(T--)
	{
		ans=_max=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) son[i]=0;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			son[p[i]]++;
		}
		for(int i=2;i<=n;i++)
		if(p[i]==1)
		{
			ans+=son[i]+2;
			if(son[i]==0) ans--;
			_max=max(_max,son[i]);
		}
		cout<<ans+_max+2<<'\n';
	}
	
	return 0;
}
