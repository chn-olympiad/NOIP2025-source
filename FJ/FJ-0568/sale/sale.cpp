#include<bits/stdc++.h>
using namespace std;
const int N=5005,Mod=998244353;
int c,t,n,id[N];
long long m,ans,a[N],w[N],f[N]; 
bool cmp(int x,int y)
{
	if(a[x]*w[y]!=a[y]*w[x])
		return a[x]*w[y]>a[y]*w[x];
	else if(w[x]!=w[y])
		return w[x]>w[y];
	else return x<y;
}
void dfs(int x)
{
	if(x==n+1)
	{
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		for(int i=1;i<=n;i++)id[i]=i;
		sort(id+1,id+1+n,cmp);
		long long p=0,mm=m;
		for(int i=1;i<=n;i++)
			if(mm>=w[id[i]])mm-=w[id[i]],p+=a[id[i]];
		if(p==f[m])ans=(ans+1)%Mod;
		return;
	}
	w[x]=1;dfs(x+1);
	w[x]=2;dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
