#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
int n,q,L,R;
int a[50005],s[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ull ans=0;
		for(int i=1;i<=n;i++){
			int mx=-2e9;
			for(int l=max(1,i-R+1);l<=i;l++){
				for(int r=i;r<=min(n,l+R-1);r++){
					mx=max(mx,s[r]-s[l-1]);
				}
			}
			ans^=(i*mx);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
