#include<bits/stdc++.h>
#define lc p<<1
#define rc p<<1|1
#define ll long long
#define ull unsigned long long
using namespace std;
const ll maxn=5e4+5;
ll n;
ll w[maxn];
ll k[maxn];
ll ksm(int p,int x){
	ll o=p;
	ll ans=1;
	while(x){
		if(x&1)ans*=o;
		o*=o;
		x=x>>1;
	}
	return ans;
}
struct node{
	ll l,r,sum;
}tr[maxn*4];
void build(ll p,ll l,ll r){
	tr[p]={l,r,w[l]};
	//cout<<tr[p].l<<" "<<tr[p].r<<" "<<tr[p].sum<<"\n";
	if(l==r)return;
	ll mid=(l+r)>>1;
	build(lc,l,mid);
	build(rc,mid+1,r);
	tr[p].sum=tr[lc].sum+tr[rc].sum;
	//cout<<tr[p].l<<" "<<tr[p].r<<" "<<tr[p].sum<<"\n"; 
}
ll query(ll p,ll x,ll y){
	//cout<<tr[p].l<<" "<<tr[p].r<<"\n";
	if(tr[p].l>=x&&tr[p].r<=y)return tr[p].sum;
	ll mid=(tr[p].l+tr[p].r)>>1;
	int sum=0;
	if(x<=mid){
		sum+=query(lc,x,y);
		//cout<<"*"<<tr[p].l<<" "<<tr[p].r<<"\n";
	}
	if(y>mid)sum+=query(rc,x,y);
	return sum;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>w[i];
	}
	build(1,1,n);
	/*while(1){
		int t1,t2;
		cin>>t1>>t2;
		cout<<query(1,t1,t2)<<"\n";
	}*/
	int q;
	cin>>q;
	for(ll i=1;i<=q;i++){
		ll ans=0;
		memset(k,-0x3f,sizeof(k));
		int t1,t2;
		cin>>t1>>t2;
		for(ll j=1;j<=n;j++){
			for(ll z=j+t1-1;z<=min(j+t2-1,n);z++){
				ll o=query(1,j,z);
				for(ll awa=j;awa<=z;awa++){
					if(k[awa]>o)k[awa]=o;
				}
			}
		}
		for(int j=1;j<=n;j++){
			if(k[j]>=0){
				ans^=k[j]*j;
			}else{
				ans^=(ksm(ksm(2,63),ksm(2,64)-k[i]))*j;
			}
			//cout<<k[j];
		}
		cout<<ans<<"\n";
	}
	return 0; 
}
