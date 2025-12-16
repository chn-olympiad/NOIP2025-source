#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
int n,Q;
long long s[N],mx[N<<2],tag[N<<2],a[N];
inline void pushdown(int p){
	if(tag[p]){
		tag[p<<1]=max(tag[p<<1],tag[p]);
		tag[p<<1|1]=max(tag[p<<1|1],tag[p]);
		mx[p<<1]=max(mx[p<<1],tag[p]);
		mx[p<<1|1]=max(mx[p<<1|1],tag[p]);
		tag[p]=0;
	}
}
inline void update(int p,int l,int r,int ul,int ur,long long d){
	if(ul<=l && r<=ur){
		mx[p]=max(mx[p],d);
		tag[p]=max(tag[p],d);
		return ;
	}
	int mid=l+r>>1;
	pushdown(p);
	if(ul<=mid) update(p<<1,l,mid,ul,ur,d);
	if(ur>mid) update(p<<1|1,mid+1,r,ul,ur,d);
	mx[p]=max(mx[p<<1],mx[p<<1|1]);
}
inline  long long query(int p,int l,int r,int ql,int qr){
	if(ql<=l && r<=qr) return mx[p];
	pushdown(p);
	int mid=l+r>>1;
	if(ql<=mid) return query(p<<1,l,mid,ql,qr);
	if(qr>mid) return query(p<<1|1,mid+1,r,ql,qr);
	mx[p]=max(mx[p<<1],mx[p<<1|1]);
}
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n;
	
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>Q;
	while(Q--){
		int l,r; cin>>l>>r; ans=0;
		for(int i=1;i<=n*4;i++) mx[i]=-1e9; ans=0;
		for(int i=1;i<=n;i++){
			for(int j=l;j<=r;j++){
				update(1,1,n,i,i+j-1,s[i+j-1]-s[i-1]);				
			}
		}
		
		for(int i=1;i<=n;i++)
			ans^=(1ull*i*query(1,1,n,i,i));
		cout<<ans<<'\n';
	}
	return 0;
}