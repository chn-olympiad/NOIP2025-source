#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,q,low,high,k,ans,mod=1;
int a[N];
struct Tree{
	#define ls k<<1
	#define rs k<<1|1
	struct node{
		int sum,len,tag1;
	}t[N*4];
	int getmod(int x){
		return (x%mod+mod)%mod;
	}
	void build(int k,int l,int r){
		t[k].sum=0,t[k].tag1=0,t[k].len=r-l+1;
		if(l==r){ t[k].sum=getmod(a[l]);return ;}
		int mid=l+r>>1;
		build(ls,l,mid);build(rs,mid+1,r);
		push_down(k);
	}
	void push_down(int k){
		t[k].sum=getmod(t[ls].sum+t[rs].sum);
	}
	void push_up(int k){
		update(ls,t[k].tag1);update(rs,t[k].tag1);
		t[k].tag1=0;
	}
	void update(int k,int val){
		t[k].sum=getmod(t[k].sum+getmod(t[k].len*val));
		t[k].tag1=getmod(t[k].tag1+val);
	}
	int sum(int k,int l,int r,int x,int y){
		if(l>=x&&r<=y) return getmod(t[k].sum);
		int mid=l+r>>1,ans=0;
		push_down(k);
		if(mid<=l) ans=getmod(ans+sum(ls,l,mid,x,y));
		if(mid>r) ans=getmod(ans+sum(rs,mid+1,r,x,y));
		push_up(k);
		return ans;
	}
}T;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=62;i++) mod*=2;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	T.build(1,1,n);
	cin>>q;
	while(q--){
		ans=0;
		cin>>low>>high;
		for(int t=1;t<=n;t++){
			k=-0x7f7f7f7f7f7f7f7f;
			for(int l=1;l<=t;l++)
				for(int len=low;len<=high&&l+len-1<=n;len++)
					if(t>=l&&t<=l+len-1)
						k=max(k,T.sum(1,1,n,l,l+len-1));
			ans=ans xor T.getmod(t*k);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

