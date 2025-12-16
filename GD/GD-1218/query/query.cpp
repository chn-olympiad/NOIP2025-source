//query
#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
namespace SGT{
	int t[160010],a[160010];
	void build(int k,int l,int r){
		t[k]=a[k]=-2e9;
		if(r-l<=1) return;
		build(2*k,l,l+r>>1);
		build(2*k+1,l+r>>1,r);
	}
	void upd(int k){
		t[k]=max(t[2*k],t[2*k+1]);
	}
	void opp(int k,int x){
		a[k]=max(a[k],x);
		t[k]=max(t[k],x);
	}
	void pd(int k){
		if(a[k]==-2e9) return;
		opp(2*k,a[k]);
		opp(2*k+1,a[k]);
		a[k]=-2e9;
	}
	void modify(int k,int l,int r,int v,int _l,int _r){
		if(l<=_l&&r>=_r){
			opp(k,v);
			return;
		}
		pd(k);
		if(l<_l+_r>>1) modify(2*k,l,r,v,_l,_l+_r>>1);
		if(r>_l+_r>>1) modify(2*k+1,l,r,v,_l+_r>>1,_r); 
		upd(k);
	}
	int query(int k,int l,int r,int _l,int _r){
		if(l<=_l&&r>=_r) return a[k];
		pd(k);
		if(r<=_l+_r>>1) return query(k*2,l,r,_l,_l+_r>>1);
		if(l>=_l+_r>>1) return query(k*2+1,l,r,_l+_r>>1,_r); 
		return max(query(k*2,l,r,_l,_l+_r>>1),query(k*2+1,l,r,_l+_r>>1,_r));
	} 
}
int n,q,a[50010],l,r;
namespace A{
	int v[3010][3010],t;
	ull ans;
	void slv(){
		for(int i=1;i<=n;i++) a[i]+=a[i-1];
		for(int i=1;i<=n;i++){
			SGT::build(1,1,n+1);
			for(int j=i;j<=n;j++) SGT::modify(1,j-i+1,j+1,a[j]-a[j-i],1,n+1);
			for(int j=1;j<=n;j++) v[j][i]=SGT::query(1,j,j+1,1,n+1);
		}
		scanf("%d",&q);
		while(q--){
			scanf("%d%d",&l,&r);
			ans=0;
			for(int i=1;i<=n;i++){
				t=-2e9;
				for(int j=l;j<=r;j++) t=max(t,v[i][j]);
				ans^=((ull)t*i);
			}
			cout<<ans<<'\n';
		}
	}
}
namespace B{
	int t[50010];
	ull ans;
	void slv(){
		scanf("%d",&q);
		while(q--){
			scanf("%d%d",&l,&r);
			for(int i=1;i<=n;i++) t[i]=-2e9;
			for(int i=l;i<=r;i++){
				SGT::build(1,1,n+1);
				for(int j=i;j<=n;j++) SGT::modify(1,j-i+1,j+1,a[j]-a[j-i],1,n+1);
				for(int j=1;j<=n;j++) t[j]=max(t[j],SGT::query(1,j,j+1,1,n+1));
			}
			ans=0;
			for(int i=1;i<=n;i++) ans^=(ull)t[i]*i;
			cout<<ans<<'\n';
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",a+i);
	if(n<=3e3) A::slv();
	else B::slv();
	return 0;
}
