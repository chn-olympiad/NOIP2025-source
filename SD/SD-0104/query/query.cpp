#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=1e6+9;
ll n,m,a[N],sum[N];
ll t[N];
#define mid ((l+r)>>1)
void push_up(int p){
	t[p]=max({t[p],t[p<<1],t[p<<1|1]});
}
void update(int p,int l,int r,int li,int ri,ll val){
	if(li<=l&&ri>=r){
		t[p]=max(t[p],val);
		return ;
	}
	if(li<=mid){
		update(p<<1,l,mid,li,ri,val);
	}
	if(ri>mid){
		update(p<<1|1,mid+1,r,li,ri,val);
	}
}
long long res;
void query(int p,int l,int r,int k){
	res=max(res,t[p]);
	if(l==r){
		return;
	}
	if(k<=mid){
		query(p<<1,l,mid,k);
	}else{
		query(p<<1|1,mid+1,r,k);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>m;
	while(m--){
		memset(t,128,sizeof(t));
		ll l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=min(n,i+r-1);j++){
				update(1,1,n,l,r,sum[j]-sum[i-1]);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			res=0;
			query(1,1,n,i);
			ans^=i*res;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//!noip@Nov29,2025:dream
/*


*/

