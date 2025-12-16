#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+9;
int n,q;
ll w[N*4],a[N],ans;
void pushup(int u){
	w[u]=w[u*2]+w[u*2+1];
}
void build(int u,int l,int r){
	if(l==r){
		w[u]=a[l];
		return;
	}
	int m=(l+r)/2;
	build(u*2,l,m);
	build(u*2+1,m+1,r);
	pushup(u);
}
bool OutofRange(int i,int l,int r){
	return (i<l)||(i>r);
}
ll query(int u,int l,int r,int L,int R,int i){
	//cout<<u<<" "<<l<<" "<<r<<" "<<endl;
	if(OutofRange(i,l,r)||l>r||r-l+1<L){
		return LLONG_MIN;
	}
	if(l==r)return w[u];
	int m=(l+r)/2;
	ll res=0;
	res=max(query(u*2,l,m,L,R,i),query(u*2+1,m+1,r,L,R,i));
	if(r-l+1>=L&&r-l+1<=R){
		res=max(res,w[u]);
	}
	return res;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	build(1,1,n);
	scanf("%d",&q);
	for(int j=1;j<=q;j++){
		ans=0;
		int L,R;
		scanf("%d %d",&L,&R);
		for(int i=1;i<=n;i++){
			//cout<<1<<endl;
			ll k=(query(1,1,n,L,R,i)*i)%LLONG_MAX;
			//cout<<k<<endl;
			(ans^=k)%=LLONG_MAX;
		}
		printf("%lld\n",ans);
	}
	
	return 0;
}
