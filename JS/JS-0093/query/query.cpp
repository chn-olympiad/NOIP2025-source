#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ls i<<1
#define rs i<<1|1
const int maxn=5e4+5;
unsigned long long mod;
unsigned long long qp(int x,int k){
	unsigned long long res=1;
	while(k){
		if(k&1)res=res*x;
		x=x*x;
		k>>=1;
	}
	return res;
}
int n,Q;
int a[maxn],sum[maxn],mx;
int tr[maxn],tg[maxn];
void build(int l,int r,int i){
	tr[i]=-0x3f3f3f3f,tg[i]=-0x3f3f3f3f;
	if(l==r)return ;
	int mid=(l+r)>>1;
	build(l,mid,ls);
	build(mid+1,r,rs);
}
void update(int l,int r,int L,int R,int val,int i){
	if(L<=l&&R>=r){
		tr[i]=max(tr[i],val);
		tg[i]=max(tg[i],val);
		return ;
	}
	int mid=(l+r)>>1;
	if(L<=mid)update(l,mid,L,R,val,ls);
	if(R>mid)update(mid+1,r,L,R,val,rs);
}
void query(int l,int r,int x,int i){
	mx=max(mx,tg[i]);
	if(l==r){
		mx=max(mx,tr[i]);
		return ;
	}
	int mid=(l+r)>>1;
	if(x<=mid)query(l,mid,x,ls);
	else query(mid+1,r,x,rs);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=qp(2,64)-1;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=a[i];
	for(int i=1;i<=n;i++)sum[i]+=sum[i-1];
	cin>>Q;
	while(Q--){
		int l,r;cin>>l>>r;
		build(1,n,1);
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n;i++){
				update(1,n,i,i+len-1,sum[i+len-1]-sum[i-1],1);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			mx=-0x3f3f3f3f;
			query(1,n,i,1);
			int t=i*mx;
			if(i*mx<0)t=(t+mod+1);
			ans^=t;
		}
		cout<<ans<<endl;
	}
	return 0;
}
