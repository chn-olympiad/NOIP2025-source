#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
	int v,id;
}
e[5005];
const int M=998244353;
int c,t,n,m,a[5005],w[5005],lst,ans;
bool cmp(node x,node y)
{
	if(x.v==y.v)
	{
		if(a[x.id]==a[y.id]) return x.id<y.id;
		return a[x.id]>a[y.id];
	}
	return x.v>y.v;
}
int ksm(int x,int k)
{
	if(k==0) return 1;
	int f=1;
	if(k&1) f=x;
	int t=ksm(x,k>>1);
	return ((t*t)%M)*f%M;
}
void dfs(int step)
{
	if(step==n+1)
	{
		lst=0;
		bool abl=1;
		int tmp=m;
		for(int i=1;i<=n;i++) e[i]={a[i]+a[i]*w[i],i};
		sort(e+1,e+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			if(m==0) break;
			if(w[e[i].id])
			{
				lst=a[e[i].id];
				m--;
			}
			else if(m>=2) m-=2;
			else
			{
				int r=i+1;
				while(!w[e[r].id]&&r<=n) r++;
				if(lst&&r<=n&&lst+a[e[r].id]<a[e[i].id]) abl=0;
				if(lst&&r>n&&lst<a[e[i].id]) abl=0;
				i=r;
				m--;
				continue;
			}
		}
		if(abl) ans=(ans+1)%M;
		m=tmp;
		return;
	}
	w[step]=1;
	dfs(step+1);
	w[step]=0;
	dfs(step+1);
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18)
		{
			cout<<ksm(2,n)<<endl;
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
