#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define intt long long
const intt N=5e4+10;
intt n,q;
intt a[N];
//ull ksm(int x){
//	ull ans=1,base=2;
//	while(x!=0){
//		if(x&1)ans*=base;
//		base*=base;
//		x>>=1;
//	}
//	return ans;
//}
intt f[N*10];
void build(int rt,int l,int r){
	if(l==r){
		f[rt]=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(rt+rt,l,mid);
	build(rt+rt+1,mid+1,r);
	f[rt]=f[rt+rt]+f[rt+rt+1];
}
intt query(int rt,int l,int r,int ll,int rr){
	if(ll<=l&&r<=rr){
		return f[rt];
	}
	int mid=(l+r)>>1;
	intt ans=0;
	if(mid>=ll)ans+=query(rt+rt,l,mid,ll,rr);
	if(mid<rr)ans+=query(rt+rt+1,mid+1,r,ll,rr);
	return ans;
}
intt maxx;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	build(1,1,n);
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int j=1;j<=n;j++){
			maxx=-1e18;
			for(int len=l;len<=r;len++){
				for(int z=1;z<=min(len,j);z++){
					int y=len-z;
					maxx=max(maxx,query(1,1,n,j-z+1,j+y));
				}
			}
			ull kl=maxx;
			ans^=(j*kl);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
