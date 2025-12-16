#include <bits/stdc++.h>
using namespace std;

#define ll long long
bool f1;
int n,q;
const int N=3e3+5;
ll a[N],sum[N];

struct Node{
	int b[N<<2],tag[N<<2];
	void pushup(int rt){
		b[rt]=max(b[rt<<1],b[rt<<1|1]);
	}
	void pushdown(int rt){
		b[rt<<1]=max(tag[rt],b[rt<<1]);
		b[rt<<1|1]=max(tag[rt],b[rt<<1|1]);
		tag[rt<<1]=max(tag[rt],tag[rt<<1]);
		tag[rt<<1|1]=max(tag[rt],tag[rt<<1|1]);
		tag[rt]=INT_MIN;
	}
	void clear(){
		for(int i=0;i<=N*4-1;i++){
			b[i]=tag[i]=INT_MIN;
		}
	}
	void update(int L,int R,int c,int l,int r,int rt){
		if(L<=l&&r<=R){
			b[rt]=max(b[rt],c);
			tag[rt]=max(tag[rt],c);
			return ;
		}
		int m=(l+r)>>1;
		pushdown(rt);
		if(L<=m)update(L,R,c,l,m,rt<<1);
		if(R>m)update(L,R,c,m+1,r,rt<<1|1);
		pushup(rt);
	}
	int query(int L,int R,int l,int r,int rt){
		if(L<=l&&r<=R){
			return b[rt];
		}
		int m=(l+r)>>1;
		pushdown(rt);
		int ans=INT_MIN;
		if(L<=m)ans=max(ans,query(L,R,l,m,rt<<1));
		if(R>m)ans=max(ans,query(L,R,m+1,r,rt<<1|1));
		pushup(rt);
		return ans;
	}
	
}t[N];
bool f2;

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++)cin >> a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)t[i].clear();
	for(int len=1;len<=n;len++){
		t[0].clear();
		for(int l=1,r=l+len-1;r<=n;r++,l++){
			t[0].update(l,r,sum[r]-sum[l-1],1,n,1);
		}
		for(int i=1;i<=n;i++){
			t[i].update(len,len,t[0].query(i,i,1,n,1),1,n,1);
		}
	}
	cin >> q;
	while(q--){
		unsigned long long ans=0;
		int l,r;
		cin >> l >> r;
		for(int i=1;i<=n;i++){
			ans^=(1uLL*i*t[i].query(l,r,1,n,1));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
