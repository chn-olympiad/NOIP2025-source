#include<bits/stdc++.h>
#define int unsigned long long
#define ll long long
using namespace std;
ll a[55000],s[55000];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int q;
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r,ans=0;
		cin>>l>>r;
		for(int j=1;j<=n;j++){
			ll ans2=-2e10;
			for(int k=max((ll)1,(ll)(j-r+1));k<=min(j,n-l+1);k++){
				for(int m=max(j,k+l-1);m<=min(n,k+r-1);m++){
					ans2=max(ans2,s[m]-s[k-1]);
				}
			}
			ans=(ans2*j)^ans;
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
