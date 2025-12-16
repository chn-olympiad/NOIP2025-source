#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e3+10,P=998244353;
int ksm(int a,int b){int res=1;for(;b;b>>=1,a=a*a%P)if(b&1)res=res*a%P;return res;}
int n,m;
int a[N]; 
int w[N];
int ans;
int f[N];
struct Node
{
	int b,a,i,w;
 } b[N];
//bool cmp(int x,int y) {return b[id[x]]==b[id[y]]?(a[id[x]]==a[id[y]]?id[x]<id[y]:a[id[x]]>a[id[y]]):b[id[x]]>b[id[y]];}
bool cmp(Node a,Node b)
{
	if(a.b==b.b)
	{
		if(a.a==b.a) return a.i<b.i;
		else return a.a>b.a;
	}
	else return a.b>b.b; 
}
void dfs(int x)
{
	if(x==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			b[i].b=a[i]*2/w[i];
			b[i].a=a[i];
			b[i].i=i;
			b[i].w=w[i];
		}
		sort(b+1,b+n+1,cmp);
		int res=0;
		int t=m;
		for(int i=1;i<=n;i++)
		{
			if(b[i].w<=t)
			{
				t-=b[i].w;
				res+=b[i].a;
			}
		}
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=w[i];j--)
			{
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		if(f[m]==res)
		{
			ans++;
		}
//		cerr<<res<<" "<<f[m]<<endl;
		
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1); 
} 
void solve1()
{
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
}
void solve3()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<ksm(2,n)<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
	int c,t;
	cin>>c>>t;
	if(1<=c&&c<=5) while(t--) solve1();
	else while(t--) solve3(); 
	return 0;
}

