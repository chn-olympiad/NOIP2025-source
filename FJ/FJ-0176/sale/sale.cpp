#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
#define fc(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
int qpow(int a,int b)
{
	int base=1%mod;
	while(b)
	{
		if(b&1) base=base*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return base;
}
struct LBT{
	vector<int> c1,c2;
	int n;
	LBT(int _n)
	{
		n=_n;
		c1.resize(n+2);
		c2.resize(n+2);
	}
	void add(int p,int v)
	{
		for(int i=max(1ll,p);i<=n;i+=i&-i) c1[i]+=v,c2[i]+=p*v;
	}
	void add(int l,int r,int v)
	{
		add(l,v),add(r+1,-v);
	}
	int que(int p)
	{
		int ans=0;
		for(int i=p;i>=1;i-=i&-i) ans+=(p+1)*c1[i]-c2[i];
		return ans;
	}
	int que(int l,int r)
	{
		return que(r)-que(l-1);
	}
};
struct Disjoint_Set{
	vector<int> f,sz;
	int n;
	Disjoint_Set(int _n)
	{
		n=_n;
		f.resize(n+1);
		sz.resize(n+1);
	}
	void init()
	{
		for(int i=1;i<=n;i++) f[i]=i,sz[i]=1;
	}
	int find(int x)
	{
		return f[x]==x?x:f[x]=find(f[x]);
	}
	void merge(int x,int y)
	{
		x=find(x),y=find(y);
		if(x==y) return ;
		if(sz[x]<=sz[y])
		{
			sz[y]+=sz[x];
			f[x]=y;
		}
		else{
			sz[x]+=sz[y];
			f[y]=x;
		}
	}
};
struct str{
	int num,v,b;
	friend bool operator<(str a,str b)
	{
		if(a.v*b.b==b.v*a.b) {
			if(a.v==b.v) return a.num<b.num;
			else return a.v>b.v;
		}
		return a.v*b.b>b.v*a.b;
	}
};
int n,m;
int check(vector<str>& c,int nowv)
{
	vector<int> op(n);
	iota(op.begin(),op.end(),0);
	do{
		int tmp=m,sum=0;
		for(int j=0;j<n;j++)
		{
			if(tmp>=c[op[j]].b) tmp-=c[op[j]].b,sum+=c[op[j]].v;
		}
		if(sum>nowv) return 0;
	}while(next_permutation(op.begin(),op.end()));
	return 1;
}
void solve()
{
	cin>>n>>m;
	vector<int> a(n);
	for(auto &x:a) cin>>x;
	int tot=0;
	for(int i=0;i<1<<n;i++)
	{
		vector<str> c(n);
		for(int j=0;j<n;j++) c[j].num=j,c[j].v=a[j];
		for(int j=0;j<n;j++) 
		{
			if(i>>j&1) c[j].b=2;
			else c[j].b=1;
		}
		sort(c.begin(),c.end());
		int tmp=m,sum=0;
		for(int j=0;j<n;j++)
		{
			if(tmp>=c[j].b) tmp-=c[j].b,sum+=c[j].v;
		}
		if(check(c,sum)) {
//			cout<<sum<<'\n';
			++tot;
			tot%=mod;
		}
		//这个sum是当前策略的值 我们要找出其他策略的值 
	}
	cout<<tot<<'\n';
}
signed main()
{
	fc("sale");
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>T>>T;
	while(T--) solve();	
	return 0;
} 
