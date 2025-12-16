#include<bits/stdc++.h>
#define re(i,n) for(int i=1;i<=n;i++)
#define pe(i,n) for(int i=n;i>=1;i--)
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define CIOO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define mkp make_pair
#define fi first
#define se second
#define ls(x) (x << 1)
#define rs(x) (x << 1 | 1)
typedef long long ll;
typedef std::pair<int,int> pii;
typedef unsigned long long ull;
using namespace std;

const int N=5e4+5,qN=1030;
int n,Q,a[N];
ll s[N];
struct Qry{
	int l,r;
}qy[qN];
struct Queue{
	int q[N];
	int L,R;
	int size(){return R-L+1;}
	void clear(){L=1,R=0;}
	int getL(){return q[L];}
	int getR(){return q[R];}
	void pushR(int v){q[++R]=v;}
	void popR(){R--;}
	void popL(){L++;}
}que;
int lenvis[N];
int id[N],idcnt,rid[N];
ull Ans[qN];
namespace Lens{
	ll t[N*4],ini[N];
	void build(int rt,int l,int r){
		if(l==r)return t[rt]=ini[l],void();
		int mid=(l+r)/2;
		build(ls(rt),l,mid);
		build(rs(rt),mid+1,r);
		t[rt]=max(t[ls(rt)],t[rs(rt)]);
	}
	ll query(int rt,int l,int r,int ql,int qr){
		if(ql<=l&&r<=qr)return t[rt];
		int mid=(l+r)/2;
		ll mx=-1e18;
		if(ql<=mid)mx=max(mx,query(ls(rt),l,mid,ql,qr));
		if(qr>mid)mx=max(mx,query(rs(rt),mid+1,r,ql,qr));
		return mx;
	}
	vector<int> vec[N];
	void solve(){
		re(i,n)vec[i].resize(idcnt+1,0);
		re(len,n){
			if(lenvis[len]==0)continue;
			que.clear();
			re(i,n){
				while(que.size()&&que.getL()+len-1<i)que.popL();
				if(i+len-1<=n){
					while(que.size()&&s[que.getR()+len-1]-s[que.getR()-1]<s[i+len-1]-s[i-1])que.popR();
					que.pushR(i);
				}
//				if(que.size())vec[i][id[len]]=s[que.getL()+len-1]-s[que.getL()-1];
				if(que.size())vec[i][id[len]]=que.getL();
			}
		}
		re(i,n){
			re(j,idcnt)ini[j]=s[vec[i][j]+rid[j]-1]-s[vec[i][j]-1];
			build(1,1,idcnt);
			re(qi,Q){
				Ans[qi]^=(ull)(query(1,1,idcnt,id[qy[qi].l],id[qy[qi].r]))*i;
			}
		}
		re(qi,Q)cout<<Ans[qi]<<'\n';
//		re(qi,Q){
//			ull ans=0;
//			re(i,n){
//				ll mx=-1e18;
//				rep(j,id[qy[qi].l],id[qy[qi].r]){
//					mx=max(mx,vec[i][j]);
//				}
//				ans^=(ull)(mx)*i;
//			}
//			cout<<ans<<'\n';
//		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	CIOO;
	cin>>n; 
	re(i,n)cin>>a[i];
	re(i,n)s[i]=s[i-1]+a[i];
	cin>>Q;
	re(i,Q)cin>>qy[i].l>>qy[i].r;
	re(i,Q){
		rep(j,qy[i].l,qy[i].r)lenvis[j]=1;
	}
	re(i,n){
		if(lenvis[i]){
			id[i]=++idcnt;
			rid[idcnt]=i;
		}
	}
	Lens::solve();
	return 0;
}
