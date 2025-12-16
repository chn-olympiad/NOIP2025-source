#include<bits/stdc++.h>
using namespace std;
#define int long long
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

const int N=1e5+10;
int n;
pii a[N]; 
int b[N];

il void solve(){
	n=rd;int m=rd;
	for(re int i=1;i<=n;++i) a[i]={rd,rd},b[i]=a[i].x;
	int Min=1e18;
	sort(a+1,a+n+1,[](pii x,pii y){
		return x.x+x.y<y.x+y.y;
	});
	sort(b+1,b+n+1);
	Min=a[1].x+a[1].y;
	int res=(m/Min)*2,lst=0;
	for(re int i=1;i<=n;++i){
		lst+=b[i];
		if(lst>m) break;
		int delta=m-lst;
		res=max(res,i+(delta/Min)*2);
	}cout<<res<<"\n";
	return ;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t=1;while(t--)
	solve();
	return 0;
}
//ÒªÓÀÔ¶ ×öÅóÓÑ 
