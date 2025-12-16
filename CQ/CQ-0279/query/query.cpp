#include<bits/stdc++.h>
#define int  long long
#define ls (id<<1)
#define rs (id<<1|1)
using namespace std;
struct node{
	int l,r,val;
}t[200005];
void build(int id,int l,int r){
	t[id].l=l,t[id].r=r;
	if(l==r)return;
	int mid=(l+r)/2;
	build(ls,l,mid);
	build(rs,mid+1,r);
}
void update(int id,int x,int k){
	if(t[id].l>x||t[id].r<x)return;
	if(t[id].l==t[id].r){
		t[id].val=k;
		return;
	} 
	update(ls,x,k);
	update(rs,x,k);
	t[id].val=max(t[ls].val,t[rs].val);
}
int query(int id,int l,int r){
	if(t[id].l>r||t[id].r<l)return 0;
	if(t[id].l>=l&&t[id].r<=r)return t[id].val;
	return max(query(ls,l,r),query(rs,l,r)); 
} 
int n,a[50005],sum[50005],q;
int k[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	unsigned int lim=(1ull<<63)-1+(1ull<<63);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		if(l==r){
			for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
			build(1,1,n-l+1);
			for(int i=l;i<=n;i++)update(1,i-l+1,sum[i]-sum[i-l]);
			for(int i=1;i<=n;i++){
				int lq=max(1ll,i-l+1),rq=min(n-l+1,i);
				k[i]=query(1,lq,rq);
			}
			int ot=0; 
			for(int i=1;i<=n;i++){
				int now=i*k[i];
				unsigned int mx;
				if(now<0)mx=lim+now,mx++;
				else mx=now;
				ot^=mx;
			}
			cout<<"tfr\n"; 
			cout<<"diu ren xian yan"<<endl;
		}
	}
}
//丢人现眼了
//能不能有120啊
//去年都有169
//今年是什么shi题啊 
