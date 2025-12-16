#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int n,t,l,r;
int a[500005];
ull mod=0xffffffffffffffff;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n); 
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	scanf("%d",&t);
	while(t--){
		scanf("%d %d",&l,&r);
		ull ans=0;
		for(int i=1;i<=n;i++){
			long long maxx=-1e18,ma=a[i];
			int pl=i-1,pr=i+1;
			if(l==1){
				maxx=max(maxx,ma);
			}
			for(int j=2;j<=r;j++){
				if(pl>=1){
					if(a[pl]>a[pr]||pr>n){
						ma+=a[pl];
						pl--;
					}
					else{
						ma+=a[pr];
						pr++;
					}
				}
				else{
					ma+=a[pr];
					pr++;
				}
				if(j>=l&&j<=r){
					maxx=max(maxx,ma);
				}
			}
			maxx=maxx*i; 
			ull sum;
			if(maxx<0){
				sum=mod+maxx+1;
			}
			else{
				sum=maxx;
			}
			ans=ans^sum;
		} 
		cout<<ans<<"\n"; 
	}
	return 0;
}
