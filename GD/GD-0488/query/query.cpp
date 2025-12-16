#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN=5e4+5;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n,q,a[MAXN],pre[MAXN];
struct tree{
	int l,r;
	ll maxn,k;
}t[MAXN*4];
inline void push_up(int i){
	t[i].maxn=max(t[i*2].maxn,t[i*2+1].maxn);
}
inline void build(int i,int l,int r){
	t[i].l=l,t[i].r=r,t[i].maxn=t[i].k=-INF;
	if(l==r)return;
	int mid=(l+r)>>1;
	build(i*2,l,mid);
	build(i*2+1,mid+1,r);
}
inline void push_down(int i){
	if(t[i].k){
		t[i*2].maxn=max(t[i].k,t[i*2].maxn);
		t[i*2].k=max(t[i*2].k,t[i].k);
		t[i*2+1].maxn=max(t[i].k,t[i*2+1].maxn);
		t[i*2+1].k=max(t[i*2+1].k,t[i].k);
		t[i].k=-INF;
	}
}
inline void modify(int i,int l,int r,ll k){
	if(t[i].l>r||t[i].r<l)return;
	if(t[i].l>=l&&t[i].r<=r){
		t[i].maxn=max(t[i].maxn,k);
		t[i].k=max(t[i].k,k);
		return;
	}
	push_down(i);
	modify(i*2,l,r,k),modify(i*2+1,l,r,k);
	push_up(i);
}
inline ll query(int i,int l,int r){
	if(t[i].l>r||t[i].r<l)return -INF;
	if(t[i].l>=l&&t[i].r<=r)return t[i].maxn;
	push_down(i);
	return max(query(i*2,l,r),query(i*2+1,l,r));
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		ull ans=0;
		build(1,1,n);
		for(int len=l;len<=r;len++){
			for(int L=1;L+len-1<=n;L++){
				int R=L+len-1;
				ll sum=pre[R]-pre[L-1];
				modify(1,L,R,sum);
			}
		}
		for(int i=1;i<=n;i++){
			ans^=(ull)i*query(1,i,i);
		}
		cout<<ans<<'\n';
	}
}
