#include "bits/stdc++.h"
using namespace std;
#define int long long
int n,q;
int a[50005],s[50005],l[1025],r[1025];
signed main(void){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++) cin>>l[i]>>r[i];
	for(int i=1;i<=q;i++){
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			int res=-1e18;
			for(int k=l[i];k<=r[i];k++){
				int maxx2=-1e18;
				for(int l=max(j-k+1,(int)1);l<=j;l++) maxx2=max(maxx2,s[l+k-1]-s[l-1]);
				res=max(res,maxx2);
			}
			unsigned long long x=j*res;
			ans^=x;
		}cout<<ans<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
} 
