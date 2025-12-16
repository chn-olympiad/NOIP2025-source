#include<bits/stdc++.h>
#define ll long long
#define ls k*2
#define rs k*2+1 
using namespace std;
const ll N=50010;
void print(__int128 x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else print(x/10),putchar(x%10+'0');
}
ll n,a[N],q,pre[N],ans[130][10010];
vector<ll>vt[N];
struct sqy{
	ll ma,tag;
}tr[N*4];
void pushdown(ll k){
	tr[ls].ma=max(tr[ls].ma,tr[k].tag);
	tr[rs].ma=max(tr[rs].ma,tr[k].tag);
	tr[ls].tag=max(tr[ls].tag,tr[k].tag);
	tr[rs].tag=max(tr[rs].tag,tr[k].tag);
	tr[k].tag=-2e15;
}
void pushup(ll k){
	tr[k].ma=max(tr[ls].ma,tr[rs].ma);
}
void change(ll k,ll l,ll r,ll s,ll t,ll x){
	if(l==s&&r==t){
	    tr[k].ma=max(tr[k].ma,x);
		tr[k].tag=max(tr[k].tag,x);
		return;	
	}
	pushdown(k);
	ll m=l+r>>1;
	if(t<=m)change(ls,l,m,s,t,x);
	else if(s>m)change(rs,m+1,r,s,t,x);
	else change(ls,l,m,s,m,x),change(rs,m+1,r,m+1,t,x);
	pushup(k);
}
ll get_ma(ll k,ll l,ll r,ll x){
	if(l==r){
		return tr[k].ma;
	}
	pushdown(k);
	ll m=l+r>>1;
	if(x<=m)return get_ma(ls,l,m,x);
	else return get_ma(rs,m+1,r,x);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	scanf("%lld",&q);
	for(ll i=1;i<=q;i++){
		ll l,r;
		scanf("%lld%lld",&l,&r);
		for(ll j=l;j<=r;j++){
			vt[j].push_back(i);
		}
	}	
	memset(ans,-0x3f,sizeof(ans));
	for(ll len=1;len<=n;len++){
		if(vt[len].size()==0)continue;
		for(ll i=0;i<=n*4;i++){
			tr[i]=sqy{-2e15,-2e15};
		}	
		for(ll i=1;i+len-1<=n;i++){
			change(1,1,n,i,i+len-1,pre[i+len-1]-pre[i-1]);
		}
		for(ll i=0;i<vt[len].size();i++){
			ll id=vt[len][i];
			for(ll j=1;j<=n;j++){
				ans[id][j]=max(ans[id][j],get_ma(1,1,n,j));
			}
		}
	}
	__int128 mod=1;
	for(ll i=1;i<=64;i++)mod*=2;
	for(ll i=1;i<=q;i++){
		__int128 res=0;
		for(ll j=1;j<=n;j++){
			__int128 g=j*ans[i][j];
			while(g<0)g+=mod;
			res=res^g;
		}
		print(res);putchar('\n');
	}
	return 0;
} 
