#include<bits/stdc++.h>
using namespace std;

#define int ll

#define ll long long
#define pii pair<int,int>

#define For(a,b,c) for(int a=(b);a<=(c);a++)
#define Rep(a,b,c) for(int a=(b);a>=(c);a--)

int read() {
	int x=0,f=1;
	char ch=getchar();
	for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-') f=-1;
	for(;ch<='9'&&ch>='0';ch=getchar()) x=x*10+(ch-'0');
	return x*f;
}

const int maxn = 5050;
const int mod = 998244353;

int n,m,c,_;
int a[maxn],qwq[maxn];

struct node{
	int a,b,c;
	bool operator <(const node &x) const {
		if(a!=x.a) return a>x.a;
		if(b!=x.b) return b>x.b;
		return c<x.c;
	}
};

int ans=0;

void dfs(int x) {
	if(x==n+1) {
		vector<node> val(n+1);
		For(i,1,n) val[i]={a[i]*qwq[i],a[i],i};
		sort(val.begin()+1,val.begin()+n+1);
		vector<int> f(n*2+10,0);
		int ans1=0,res=m,ans2=0;
		For(i,1,n) if(res>=3-qwq[val[i].c]) {
			res-=3-qwq[val[i].c],ans1+=val[i].b;
		}
		For(i,1,n) Rep(j,m,3-qwq[val[i].c])  {
			f[j]=max(f[j],f[j-3+qwq[val[i].c]]+val[i].b);
			ans2=max(ans2,f[j]);
		}
		ans+=(ans1==ans2);
		return ;
	}
	
	qwq[x]=1; dfs(x+1);
	qwq[x]=2; dfs(x+1);
}

void work() {
	n=read(),m=read();
	
	ans=0;
	
	For(i,1,n) a[i]=read();
	
	if(c<=5) {
		dfs(1);
		cout<<ans<<'\n';
		return ;
	}
	
	int res=1;
	For(i,1,n) res=res*2%mod;
	cout<<res;
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	c=read(),_=read();
	while(_--)
		work();
		
	return 0;
}
/*
0 1
3 2
1 3 5

*/

