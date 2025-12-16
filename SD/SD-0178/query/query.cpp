/*
 由于评测机性能差异，本题时限较官方评测增加4s
 我常常追忆过去。
 中间忘了
 我该在哪里停留？我问我自己。
 只写#1了 
 可以上DS也不写了 
 写不出来，寄了
 不期待上迷惑行为大赏 
 Luoguuid:824010
*/
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int INF=2147483647,N=50337,mod=998244353;
int n,q;
int a[N],sum[N],ans[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	if(n>30000) return 0; 
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	for(int i=1,L,R;i<=q;i++)
	{
		for(int j=1;j<=n;j++) ans[j]=-INF;
		cin>>L>>R;
		for(int l=1;l<=n;l++)
		{
			for(int r=l-1+L,len;r-l+1<=R;r++)
			{
				for(int j=l;j<=r;j++)
				{
					ans[i]=max(ans[i],sum[r]-sum[l-1]);
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
			cout<<ans[i]<<' ';
		}
		cout<<'\n';
		unsigned ll res=0;
		for(int i=1;i<=n;i++)
		{
			unsigned cnt=i*ans[i];
			res^=cnt;
		}
		cout<<res<<'\n';
	}
	return 0;
}
