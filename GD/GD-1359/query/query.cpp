#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5; 
const int M=1e4+5;
int n;
int q;
ll a[N];
ll sum[N];
//ll o=(1<<63);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	ll maxn;
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		scanf("%d %d",&l,&r);
		ll sum1=0;
		for(int k=1;k<=n;k++){
			ll ans=-1e10;
			for(int j=max(k-r+1,(int)1);j<=k;j++){
				int r2=j+l-1;
				int r1=j+r-1;
				for(int l=max(min(r2,n),k);l<=max(min(r1,n),k);l++){
					ans=max(ans,sum[l]-sum[j-1]);
				}
			}
			ll g=ans*k;
//			if(ans*k<0)g=o-ans*k+o;
//			cout<<o<<" "<<g<<"\n";
			sum1^=(g);
		}
		printf("%lld\n",sum1);
	}
	
	return 0;
} 
