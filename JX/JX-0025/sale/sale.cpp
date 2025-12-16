#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define rep(a,b,c) for(int a=b;a<=c;++a)
#define dep(a,b,c) for(int a=b;a>=c;--a)
const int N = 5007;/*!*/ const int inf = 0x3f3f3f3f3f3f3f3f; const int mod = 998244353;
int n,m,a[N],w[N],ans=0,C,T;
struct node { int Ali,yuan,h,w; }p[N];
inline bool cmp(node x,node y)
{
	if(x.Ali!=y.Ali) return x.Ali>y.Ali;
	if(x.yuan!=y.yuan) return x.yuan>y.yuan;
	return x.h<y.h;
}
inline void dfs(int x)
{
	if(x==n+1)
	{
		int added=0,jl=0;
		rep(i,1,n) p[i].yuan=a[i],p[i].h=i;
		rep(i,1,n) p[i].Ali=a[i]*2/w[i],p[i].w=w[i];
		sort(p+1,p+n+1,cmp);
		int now=m,sum=0;
		rep(i,1,n) 
		{
			if(p[i].w==1)
			{
				if(added==0||jl==0) added=p[i].yuan;
			    else
		    	{
	    		if(added+p[i].yuan<jl) break;
				else jl=0,added=p[i].yuan;
				}
    		}
			if(p[i].w==2&&added!=0&&jl==0&&now==1) jl=p[i].yuan;
			if(p[i].w<=now) { now-=p[i].w; sum+=p[i].yuan; }
			if(now==0) break;
		}
		if(jl>added&&now>0) ans++;
		return;
	}
	w[x]=1; dfs(x+1);
	w[x]=2; dfs(x+1);
	return;
}
inline int power(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=(ans*a)%mod;
		b=b>>1; a=(a*a)%mod;
	}
	return ans;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		ans=0;
	    cin>>n>>m;
	    rep(i,1,n) cin>>a[i];
	    sort(a+1,a+n+1);
	    dfs(1);
	    cout<<((power(2,n)-ans+mod)%mod)<<endl;
	}
	return 0;
}
