#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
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
const int N=1e5+10;
int n,m;
int w[N][3];//1 , 2, 1+2
struct node{
	int num,tag;
	friend bool operator<(node a,node b)
	{
		return w[a.num][a.tag]>w[b.num][b.tag];
	}
};
priority_queue<node> pq;
//考虑维护一个1堆和2堆 进行反悔 
void solve()
{
	cin>>n>>m;
	int ans=0,mxv=1e18;
	for(int i=1;i<=n;i++)
	{
		cin>>w[i][0]>>w[i][1];
		mxv=min(mxv,w[i][0]+w[i][1]);
		pq.push({i,0});
	}
	while(1)
	{
		if(m<=0) break;
		int tmp=0;
		vector<node> q;
		int cnt=0;
		for(int i=1;i<=2;i++)
		{
			if(pq.empty()) continue;
			node now=pq.top();
			int nu=now.num,tg=now.tag;
			if(m<tmp+w[nu][tg]) break; 
			++cnt;
			pq.pop();
			tmp+=w[nu][tg];
			q.push_back({nu,tg});
		}
		if(!tmp) break;
		if(m>=min(mxv,tmp))//说明可以买
		{
			if((mxv<=tmp&&cnt==2)||(cnt==1&&m>=mxv))
			{
				m-=mxv;
				for(auto x:q)
				{
					pq.push(x);	
			    }	
			    ans+=2;
			}
			else{
				m-=tmp; 
				for(auto x:q)
				{
					x.tag^=1;
					pq.push(x);	
			    }	
			    ans+=cnt;
			}
		}
//		cout<<mxv<<' '<<tmp<<' '<<cnt<<' '<<m<<'\n';
	}
	cout<<ans<<'\n';
}
signed main()
{
	fc("candy"); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T=1;
//	cin>>T;
	while(T--) solve();	
} 
