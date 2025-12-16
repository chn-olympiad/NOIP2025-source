#include<bits/stdc++.h>
#define int long long
#define N 8005
using namespace std;
int n,m,T,x,ans,ma,a[N];
vector<int> ve[N];
int read()
{
	int s=0; bool f=0; char c=getchar();
	for(;!isdigit(c);c=getchar()) f|=!(c^45);
	for(;isdigit(c);c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	if(f) s=-s; return s;
}
int get(int x) { for(int i=0;i<=n+1;i++) if(!((x>>i)&1)) return i; return 0; }
int dfs(int x)
{
	int sum=0;
	for(auto v:ve[x]) sum|=dfs(v);
	sum|=(1<<a[x]);
	ans+=get(sum);
	return sum;
}
void qp(int x)
{
	if(x==n+1) { ans=0; dfs(1); ma=max(ans,ma); return; }
	for(int i=0;i<n;i++) a[x]=i,qp(x+1); return;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m); ma=0;
		for(int i=1;i<=n;i++) ve[i].clear();
		for(int i=2;i<=n;i++) x=read(),ve[x].push_back(i);
		if(m==1) { cout<<n+1<<"\n"; continue; }
		qp(1);	cout<<ma<<"\n";
	}
	return 0;
}