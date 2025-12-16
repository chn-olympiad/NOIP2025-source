#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e4+10;
int a[maxn],ans[maxn];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			ll mx=-1e18;
			for(int j=1;j<=n;j++){
				for(int k=j;k<=n;k++){
					if(l<=k-j+1&&k-j+1<=r&&(j==i||k==i)){
						ll sum=0;
						for(int p=j;p<=k;p++){
							sum+=a[p];
						}
						mx=max(mx,sum);
					}
				}
			}
			ans[i]=mx;
		}
		ll ans6=0;
		ll f=pow(2,64);
		for(int i=1;i<=n;i++){
			ans6=ans6^((i*ans[i])%f);
		}
		cout<<ans6<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
