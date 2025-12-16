#include<bits/stdc++.h>
#define int __int128
#define rep(i,l,r) for(signed i=(l);i<=(r);++i)
#define Rep(i,l,r) for(signed i=(l);i>=(r);--i)
#define INF 1e18
#define gc getchar()
using namespace std;
namespace fastIO{
	int read(){
		int x=0,f=1;
		char ch=gc;
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=-1;
			ch=gc;
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+(ch-'0');
			ch=gc;
		}
		return x*f;
	}
	int write(int x){
		if(x<0) putchar('-'),x=-x;
		if(x>9) write(x/10);
		putchar((x%10)+'0');
	}
}
using namespace fastIO;
int c,t,mod=1;
int n,q;
int a[50009];
int s[50009];
int ans[50009];
int get(int l,int r){
	return  s[r]-s[l-1];
}
void solve(){
	n=read();
	s[0]=0;
	rep(i,1,n) a[i]=read(),s[i]=s[i-1]+a[i];
	q=read();
	while(q--){
		rep(i,1,n) ans[i]=-INF;
		int l=read(),r=read();
		int ans1=0;
		int nw=0;
		rep(i,l,r){
			rep(s,1,n){
				int t=s+i-1;
				if(t>n) break;
				rep(j,s,t){
					ans[j]=max(ans[j],get(s,t));
				}
			}
		}
		rep(i,1,n) ans1=ans1^(((i*ans[i]%mod)+mod)%mod);
		write(ans1);
		putchar('\n');
	}
}
			
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	rep(i,1,64){
		mod=mod*2;
	}
		solve();

	return 0;
}

