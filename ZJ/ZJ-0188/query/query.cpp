#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=1e6+1,LG=18;
int lb[N];
int n,q;
ll s[N],st[N][LG];
ll Qmax(int l,int r)
{
	if(r<l)return -1e18;
	int lg=lb[r-l+1];
	return max(st[l][lg],st[r-(1<<lg)+1][lg]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
		s[i]=s[i-1]+x;
	}
	lb[1]=0;
	for(int i=2;i<=n;i++)lb[i]=lb[i/2]+1;
	for(int i=1;i<=n;i++)
		st[i][0]=s[i];
	for(int j=1;j<LG;j++)	
	for(int i=1;i<=n;i++)
		st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	cin>>q;
	while(q--)
	{
		int L,R;
		ull ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		{
			ll cur=-1e18;
			for(int l=0;l<i;l++)
			{
				int rl=max(i,l+L);
				int rr=min(n,l+R);
				cur=max(cur,Qmax(rl,rr)-s[l]);
			}
			ans^=(ull)(cur*i);
		}
		cout<<ans<<'\n';
	}
}
