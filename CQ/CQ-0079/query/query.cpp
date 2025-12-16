#include<bits/stdc++.h>
using namespace std;
#define int long long
#define uint unsigned long long
#define re register
#define il inline
#define pii pair<int,int>
#define x first
#define y second
#define rd read()
#define gc getchar()
#define debug() puts("-----------")

namespace yzqwq{
	il int read(){
		int x=0,f=1;char ch=gc;
		while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=gc;}
		while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=gc;
		return x*f;
	}
	il int qmi(int a,int b,int p){
		int res=1;
		while(b){
			if(b&1) res=res*a%p;
			a=a*a%p,b>>=1;
		}
		return res;
	}
	il int gcd(int a,int b){
		if(!b) return a;
		return gcd(b,a%b);
	}
	il void exgcd(int a,int b,int &x,int &y){
		if(!b) return x=1,y=0,void(0);
		exgcd(b,a%b,y,x);
		y-=a/b*x;
		return ;
	}
	mt19937 rnd(time(0));
}
using namespace yzqwq;

bool f1;
const int N=5e4+10;
int n,a[N];
int q,s[N];
int Min[N];
int f[N][20],__[N];
bool f2;

il int Q(int l,int r){
	int k=__[r-l+1];
	return min(f[l][k],f[r-(1<<k)+1][k]);
}

il void solve(){
	n=rd;
	__[0]=1;
	for(re int i=1;i<=n;++i) __[i]=log2(i);
	for(re int i=0;i<=n+1;++i)
	for(re int j=0;j<20;++j) f[i][j]=-1e18;
	for(re int i=1;i<=n;++i) a[i]=rd,s[i]=s[i-1]+a[i],f[i][0]=s[i];f[0][0]=s[0];
	for(re int j=1;j<20;++j)
	for(re int i=0;i+(1<<j)-1<=n;++i) f[i][j]=min(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	q=rd;
	while(q--){
		int L=rd,R=rd;
		uint res=0;
		for(re int i=1;i<=n;++i){
			int mx=-1e18;
			for(re int r=i;r<=min(n,i+3000);++r){
				int le=r-R+1,ri=r-L+1;
				le=max(le,1ll);
				ri=min(ri,i);
				if(le<=ri) mx=max(mx,(s[r]-Q(le-1,ri-1))); 
//				if(i==3) cout<<r<<" "<<le<<" "<<ri<<"\n";
			}
			uint mxx=mx;
			mxx*=i;
			res^=mxx;
		}
		cout<<res<<"\n";
	}
	return ;
}

signed main(){//cout<<(&f1-&f2)/1024/1024;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int t=1;while(t--)
	solve();
	return 0;
}
//ÒªÓÀÔ¶ ×öÅóÓÑ

