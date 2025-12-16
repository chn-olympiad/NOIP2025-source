#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll T,n,m,a[100][100],fa[100],t[100],ans;
bool f[100];
inline ll read()
{
	ll s=0,f=0;char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) f|=ch=='-';
	for(;isdigit(ch);ch=getchar()) s=(s<<3)+(s<<1)+(ch^48);
	return f?-s:s;
}
inline ll che()
{
	for(ll i=0;i<=n;i++)
	{
		if(!f[i]) return i;
	}
}
void deal(ll k)
{
	f[t[k]]=1;
	for(ll i=1;i<=n;i++)
	{
		if(i==fa[k]) continue;
		if(a[k][i])
		{
			deal(i);
		}
	}
}
inline void check()
{
	ll sum=0;
	for(ll i=1;i<=n;i++)
	{
		for(ll j=0;j<=n;j++) f[j]=0;
		deal(i);
		sum+=che();
//		cout<<i<<" "<<che()<<"\n\n";
	}
	ans=max(ans,sum);
//	for(ll i=1;i<=n;i++) cout<<t[i]<<' ';
//	cout<<endl<<sum<<"\n";
}
void dfs(ll k)
{
	if(k>n)
	{
		check();
		return;
	}
	for(ll i=0;i<n;i++)
	{
		t[k]=i;
		dfs(k+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--)
	{
		ans=0;
		n=read();
		m=read();
		for(ll i=2;i<=n;i++)
		{
			ll x=read();
			a[i][x]=a[x][i]=1;
			fa[i]=x;
		}
		dfs(1);
//		t[1]=3;
//		t[2]=2;
//		t[3]=0;
//		t[4]=0;
//		t[5]=1;
//		check();
		cout<<ans<<'\n';
	}
	return 0;
}
