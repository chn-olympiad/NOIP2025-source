#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int n,q,l,r,ans,s,a[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++){
			s=0;
			for(int j=l;j<=r;j++){
				for(int k=max(i-j+1,1ll);k<=i;k++){
					s=max(s,a[min(k+j-1,n)]-a[k-1]);
				}
			}
			ans^=i*s;
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
