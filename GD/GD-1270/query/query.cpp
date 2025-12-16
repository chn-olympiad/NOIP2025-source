#include<bits/stdc++.h>
using namespace std;
#define int long long
long long tr[40005];
int a[10005];
//const unsigned long long MOD=(1LL<<64);
void chg(int l,int r,int p,int ll,int rr,long long x){
//	cout<<l<<" "<<r<<" "<<ll<<" "<<rr<<"POS\n";
	if(l>=ll&&r<=rr){
		tr[p]=max(tr[p],x);
		return;
	}
	if(tr[p]>=x) return;
	int mid=l+r>>1;
	if(ll<=mid){
		chg(l,mid,p*2,ll,rr,x);
	}
	if(mid<rr){
		chg(mid+1,r,p*2+1,ll,rr,x);
	}
}
long long query(int l,int r,int p,int x){
	int mid=l+r>>1;
	if(l==r) return tr[p];
	if(x<=mid){
		return max(tr[p],query(l,mid,p*2,x));
	}
	else{
		return max(tr[p],query(mid+1,r,p*2+1,x));
	}
}
void build(int l,int r,int p){
	tr[p]=-1e18;
	int mid=l+r>>1;
	if(l==r) return;
	build(l,mid,p*2);
	build(mid+1,r,p*2+1);
}
signed main(){
	int n;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
//	cout<<MOD;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]=a[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int lp,rp;
		cin>>lp>>rp;
		build(1,n,1);
		for(int i=lp;i<=n;i++){
			long long mxx=-1e18;
			for(int j=max(0LL,i-rp);j<=i-lp;j++){
				if(a[i]-a[j]>mxx){
					chg(1,n,1,j+1,i,a[i]-a[j]);
					mxx=a[i]-a[j];
				}
				
				
			}
//			cout<<"POIS";
		}
//		cout<<"POS";
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			unsigned long long tmp=query(1,n,1,i);
//			cout<<tmp<<"NOS ";
			ans^=(tmp*i);
		}
//		cout<<"\n";
		cout<<ans<<"\n";
	}
	
	
	return 0;
}
