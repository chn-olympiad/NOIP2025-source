#include <bits/stdc++.h>
#define LL long long
using namespace std;
LL n,a[50005],q,ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		ans=0;
		LL l,r;
		cin>>l>>r;
		for(int j=1;j<=n;j++) ans=(j*a[j])^ans;
		cout<<ans<<endl;
	}
	return 0;
}
