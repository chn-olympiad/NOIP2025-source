#include<bits/stdc++.h>
using namespace std;
const int N=50004;
#define int long long
typedef unsigned int ull;

int n;
int a[N];
int s[N];
int l,r;
int q;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		scanf("%lld%lld",&l,&r);
		ull ans=0;
		
		if(l==r&&n>25000){
			int mx=-0x7fffffff;
			int sum=s[r];
			int ll=1;
			int rr=r;
			ans^=(1*sum);
			for(int i=2;i<=n;i++){
				for(ll=max(1ll,i-l+1);ll<=i;ll++){
					rr=ll+r;
					if(i>rr) continue;
					sum=s[rr]-s[ll-1];
					mx=max(sum,mx);
				}
				ans^=(mx*i);
			}
			printf("%llu\n",ans);
			continue;
		}
		
		for(int k=1;k<=n;k++){
//			cout<<k<<"\n";
			int mx=-0x7fffffff;
			for(int i=max(k-r,1ll);i<=k;i++){
				for(int j=i+l-1;j<=(min(i+r+1,n));j++){
//					cout<<"\n";
//					cout<<i<<' '<<j<<"\n";
					if(i<=k&&j>=k&&l<=j-i+1&&j-i+1<=r){
						mx=max(mx,s[j]-s[i-1]);
//						if(mx==6)cout<<i<<' '<<j<<"\n";
//						cout<<s[j]<<" "<<s[i-1]<<" "<<s[j]-s[i-1]<<"\n";
					}
				}
			}
//			cout<<" mx = "<<mx<<"\n";
			ans^=(k*mx);
		}
		printf("%llu\n",ans);
	}
	
	
	return 0;
}

