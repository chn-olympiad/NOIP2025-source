#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int maxn=5e4+10;
int n,a[maxn],q,l,r,sum[maxn];
unsigned long long ans=0;
struct tree{
	int l,r,ans,tag;
}t[maxn<<3];
void build(int l,int r,int rt){
	t[rt]={l,r,-5000000000,-5000000000};
	if(l==r)return ;
	int mid=l+r>>1;
	build(l,mid,rt<<1);
	build(mid+1,r,rt<<1|1);
} 
void pushup(int rt){
	t[rt].ans=max(t[rt<<1].ans,t[rt<<1|1].ans);
}
void pushdown(int rt){
	t[rt<<1].ans=max(t[rt<<1].ans,t[rt].tag);
	t[rt<<1|1].ans=max(t[rt<<1|1].ans,t[rt].tag);
	t[rt<<1].tag=max(t[rt<<1].tag,t[rt].tag);t[rt<<1|1].tag=max(t[rt<<1|1].tag,t[rt].tag);
	t[rt].tag=-5000000000;
}
void modify(int l,int r,int k,int rt){
	if(t[rt].l!=t[rt].r)pushdown(rt);
	if(l<=t[rt].l&&t[rt].r<=r){
		t[rt].tag=max(t[rt].tag,k);
		t[rt].ans=max(t[rt].ans,k);
		return ;
	}
	int mid=t[rt].l+t[rt].r>>1;
	if(r<=mid){
		modify(l,r,k,rt<<1);
	}
	else if(l>mid){
		modify(l,r,k,rt<<1|1);
	}
	else{
		modify(l,r,k,rt<<1);modify(l,r,k,rt<<1|1);
	}
	pushup(rt);
}
int query(int x,int rt){
	if(t[rt].l!=t[rt].r)pushdown(rt);
	if(t[rt].l==x&&t[rt].r==x){
		return t[rt].ans;
	}
	int mid=t[rt].l+t[rt].r>>1;
	if(x<=mid)return query(x,rt<<1);
	else return query(x,rt<<1|1);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){build(1,n,1);
		ans=0;
		cin>>l>>r;
		for(int k=l;k<=r;k++){
			for(int i=1;i<=n-k+1;i++){
				modify(i,i+k-1,sum[i+k-1]-sum[i-1],1);
			}
		}
		for(int i=1;i<=n;i++){
//			cout<<query(i,1)<<'\n';
unsigned long long ans1=query(i,1)*i;
			ans^=ans1;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
