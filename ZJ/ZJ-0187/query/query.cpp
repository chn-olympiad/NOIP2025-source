#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q;
ll a[50004];
ll L,R;
ll st[50004][20];
void init(){
	for(int i=1;i<=n;i++)st[i][0]=a[i];
	for(int k=1;k<20;k++){
		for(int i=1;i+(1<<k)-1<=n;i++){
			st[i][k]=max(st[i][k-1],st[i+(1<<k-1)][k-1]);
		}
	}
}
ll ST(int l,int r){
	int k=log2(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]=a[i-1]+a[i];
	}
	init();
	cin>>q;
	while(q--){
		unsigned long long p=0;
		scanf("%lld%lld",&L,&R);
		for(int i=1;i<=n;i++){
			ll ans=-1e16;
			for(int l=max(1ll,i-R+1);l<=i;l++){
				int Ll=max(i*1ll,min(n,l+L-1)),rr=max(i*1ll,min(n,l+R-1));
				if(!(Ll-l+1>=L&&Ll-l+1<=R&&rr-l+1>=L&&rr-l+1<=R)){

					continue;
				}
				ans=max(ans,ST(Ll,rr)-a[l-1]);
			}
			p^=(unsigned long long)(i*ans);
		}
		printf("%llu\n",p);
	}
	return 0;
}