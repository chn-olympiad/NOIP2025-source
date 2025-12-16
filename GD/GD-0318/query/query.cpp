#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const int N=3010;
int a[N],sum[N],mx[N][N];
#define ls p<<1
#define rs p<<1|1
#define mid ((l+r)>>1)
struct seg{
	int tr[N<<2],tag[N<<2];
	void push_up(int p){
		tr[p]=max(tr[ls],tr[rs]);
	}
	void addtag(int p,int d){
		tr[p]=max(tr[p],d);
		tag[p]=max(tag[p],d);
	}
	void push_down(int p,int l,int r){
		if(tag[p]){
			addtag(ls,tag[p]);
			addtag(rs,tag[p]);
			tag[p]=0;
		}
	}
	void update(int p,int l,int r,int L,int R,int d){
		if(L<=l&&r<=R) addtag(p,d);
		if(r<L||R<l) return;
		push_down(p,l,r);
		update(ls,l,mid,L,R,d);
		update(rs,mid+1,r,L,R,d);
		push_up(p);
	}
	int query(int p,int l,int r,int L,int R){
		if(L<=l&&r<=R) return tr[p];
		if(r<L||R<l) return 0;
		push_down(p,l,r);
		return max(query(ls,l,mid,L,R),query(rs,mid+1,r,L,R));
	}	
}T[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n;cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int len=0;len<n;len++){
		for(int i=1;i+len<=n;i++){
			int j=i+len,d=sum[j]-sum[i-1];
			T[len].update(1,1,n,i,j,d);
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			mx[i][j]=T[j].query(1,1,n,i,i);
		}
	}
	int q;cin>>q;while(q--){
		int l,r;cin>>l>>r;
		ull ans=0,k=0;
		for(int i=1;i<=n;i++){
			k=*max_element(mx[i]+l+1,mx[i]+1+r);
			ans^=((ull)i*k);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

