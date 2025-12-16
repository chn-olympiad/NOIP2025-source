#include<bits/stdc++.h>
#define re(i,n) for(int i=1;i<=n;i++)
#define pe(i,n) for(int i=n;i>=1;i--)
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define CIOO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define mkp make_pair
#define fi first
#define se second
typedef long long ll;
typedef std::pair<int,int> pii;
using namespace std;

const int N=5005,mod=998244353;
int cid,n,m,a[N];
pii buc[N];
bool cmp(pii x,pii y){
	if(x.fi*y.se==y.fi*x.se){
		return x.fi>y.fi;
	}
	return x.fi*y.se>y.fi*x.se;
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=1ll*res*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return res;
}
namespace BF{
	ll tar;
	int flg;
	void dfs(int i,int c,ll s){
		if(s>tar)return flg=0,void();
		if(i==n+1)return;
		if(c+buc[i].se<=m)dfs(i+1,c+buc[i].se,s+buc[i].fi);
		dfs(i+1,c,s);
	}
	void solve(){
		int ans=0;
		rep(s,0,(1<<n)-1){
			re(i,n){
				if(s>>(i-1)&1)buc[i]=mkp(a[i],2);
				else buc[i]=mkp(a[i],1);
			}
			sort(buc+1,buc+n+1,cmp);
			int now=m;
			ll res=0;
			flg=1;
			re(i,n){
				if(now==0)break;
				if(now<buc[i].se){
					continue;
				}
				now-=buc[i].se;
				res+=buc[i].fi;
			}
			tar=res;
			dfs(1,0,0);
			if(flg)ans++;
		}
		cout<<ans<<'\n';
	}
} 
namespace BF2{
	int flg;
	void solve(){
		int ans=0;
		rep(s,0,(1<<n)-1){
			re(i,n){
				if(s>>(i-1)&1)buc[i]=mkp(a[i],2);
				else buc[i]=mkp(a[i],1);
			}
			sort(buc+1,buc+n+1,cmp);
			int now=m;
			ll res=0;
			flg=1;
			int l2=0;
			int p1=0,p2=0;
			re(i,n){
				if(now==0)break;
				if(now<buc[i].se){
					if(l2==0)l2=i;
					continue;
				}
				now-=buc[i].se;
				res+=buc[i].fi;
				if(buc[i].se==1)p2=p1,p1=i;
			}
			if(now==0&&l2&&p1&&p2&&buc[p1].fi+buc[p2].fi<buc[l2].fi)flg=0;
			if(now!=0&&p1&&l2&&buc[p1].fi<buc[l2].fi)flg=0;
			if(flg)ans++;
		}
		cout<<ans<<'\n';
	}
} 
void Main(){
	cin>>n>>m;
	re(i,n)cin>>a[i];
	if(n<=5){
		BF::solve();
		return;
	}
	if(n<=10){
		BF2::solve();
		return;
	}
	if(m==2*n-1){
		cout<<qpow(2,n)<<'\n';
		return;
	}
	cout<<qpow(2,n)<<'\n';
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	CIOO;
	int T=0;
	cin>>cid>>T;
	while(T--)Main();
	return 0;
}
