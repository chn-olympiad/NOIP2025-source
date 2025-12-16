#include<bits/stdc++.h>
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define pb push_back
#define eb emplace_back
#define ll long long
#define db double
#define PLL pair<ll,ll>
#define PII pair<int,int>
#define lb(x) ((x)&(-x))
#define int ll
//#define Tp template<typename T>
//#define Ts template<typename T,typename ...args>
using namespace std;
const int N=5e4+20,M=1024+20;
const ll INF=1ll<<60,mod=998244353;
namespace H_H{
	struct Tree{
		int l,r;
		ll pre,add;
		#define l(p) t[p].l
		#define r(p) t[p].r
		#define pre(p) t[p].pre
		#define add(p) t[p].add
		void tag(ll d){
			add=max(add,d);pre=max(pre,d);
		}
	}t[N<<2];
	void up(int p){
		pre(p)=max(pre(p<<1),pre(p<<1|1));
	}
	void down(int p){
		if(add(p)!=-INF) t[p<<1].tag(add(p)),t[p<<1|1].tag(add(p)),add(p)=-INF;
	}
	void Build(int p,int l,int r){
		l(p)=l,r(p)=r;pre(p)=add(p)=-INF;
		if(l==r) return ;
		int mid=(l(p)+r(p))>>1;
		Build(p<<1,l,mid);Build(p<<1|1,mid+1,r);
	}
	void update(int p,int l,int r,ll d){
		if(l<=l(p) && r(p)<=r) return t[p].tag(d);
		down(p);
		int mid=(l(p)+r(p))>>1;
		if(l<=mid) update(p<<1,l,r,d);
		if(mid<r) update(p<<1|1,l,r,d);
		up(p);
	}
	ll query(int p,int l,int r){
		if(l<=l(p) && r(p)<=r) return pre(p);
		down(p);
		int mid=(l(p)+r(p))>>1;ll ans=-INF;
		if(l<=mid) ans=max(ans,query(p<<1,l,r));
		if(mid<r) ans=max(ans,query(p<<1|1,l,r));
		return ans;
	}
	int n,q;
	ll a[N],sum[N];
	int st[N],fr,tl;
	int main(){
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		cin>>q;
		for(int tt=1,L,R;tt<=q;tt++){
			cin>>L>>R;
			Build(1,1,n);
//			st[tl=fr=1]=0;
//			tl=0,fr=1;
//			for(int i=n+R;i>=R;i--){
//				while(fr<=tl && i-st[fr]<=L) fr++;
//				if(i>=R){
//					int id=i-R;
//					while(fr<=tl && sum[id]<=sum[st[tl]]) tl--;
//					st[++tl]=id;
//				}
//				if(i>n) continue;
//				for(int j=fr;j<=tl;j++){
//					update(1,st[j]+1,i,sum[i]-sum[st[j]]);
//				}
////				update(1,max(0ll,i-R)+1,i,sum[i]);
//			}
			for(int i=L;i<=n;i++){
				for(int j=max(0ll,i-R);j<=max(0ll,i-L);j++){
					update(1,j+1,i,sum[i]-sum[j]);
				}
			}
			unsigned ll ans=0;
			for(int i=1;i<=n;i++){
				ans^=(unsigned ll)1ll*i*query(1,i,i);
//				cerr<<query(1,i,i)<<" ";
			}
//			cerr<<"\n";
			cout<<ans<<"\n";
		}
		return 0;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	IOS;H_H::main();
	return 0;
}

