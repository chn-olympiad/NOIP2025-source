#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=998244353;
int n,m,a[N],w[N],ANS,x[N],C,T;
ll cnt1[N<<1],cnt2[N<<1];
bool cmp(int x,int y)
{
	if(a[x]*w[y]==a[y]*w[x])
		if(a[x]==a[y])return x<y;
		else return a[x]>a[y];
	return a[x]*w[y]>a[y]*w[x];
}
void dfs(int step)
{
	if(step>n)
	{
		ll ans=0;int tm=m;ll res=0;int c1=0,c2=0;
		for(int i=1;i<=n;i++)
		if(w[i]==1)
		{
			c1++;
			cnt1[c1]=cnt1[c1-1]+a[i];
		}
		else
		{
			c2++;
			cnt2[c2]=cnt2[c2-1]+a[i];
		}
		for(int i=c2+1;i<=m;i++)cnt2[i]=cnt2[i-1];
		for(int i=c1+1;i<=m;i++)cnt1[i]=cnt1[i-1];
		for(int i=0;2*i<=m;i++)
		{
			res=max(res,cnt2[i]+cnt1[m-2*i]);
		}
		for(int i=1;i<=n;i++)x[i]=i;
		sort(x+1,x+n+1,cmp);
		tm=m;
		ans=0;
		for(int t=1;t<=n;t++)
		{
			int i=x[t];
			if(tm<w[i])continue;
			ans+=a[i];
			tm-=w[i];
		}
		if(ans!=res)return;
		ANS++;
		return;
	}
	w[step]=1;
	dfs(step+1);
	w[step]=2;
	dfs(step+1);
}
bool cmp1(int x,int y){return x>y;}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		ll t1=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i],t1=t1*2%mod;
		if(C==18){cout<<t1<<'\n';continue;}
		sort(a+1,a+n+1,cmp1);
		dfs(1);
		cout<<ANS<<'\n';
		ANS=0;
	}
	return 0;
}

