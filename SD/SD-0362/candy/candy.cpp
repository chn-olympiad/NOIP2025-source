#include <bits/stdc++.h>
#define int long long
const int N=1e5+5,inf=0x7f7f7f7f7f7f7f7f;
using namespace std;
int n,m;
int a[N],b[N],mn=inf,ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mn=min(a[i]+b[i],mn);
	}
	sort(a+1,a+n+1);
	ans=2*(m/mn);
	for(int i=1;i<=n;i++){
		m-=a[i];
		ans=max(ans,i+2*(m/mn));
	}
	cout<<ans;
	return 0;
}
