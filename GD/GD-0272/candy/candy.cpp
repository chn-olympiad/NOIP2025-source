#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+8,inf=0x3f3f3f3f3f3f3f3f;
int n,m,mi=inf;
int a[N];
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int b;cin>>a[i]>>b;
		mi=min(mi,a[i]+b);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
	int ans=0;
	for(int i=0;i<=n;i++){
		if(a[i]>m) break;
		ans=max(ans,i+((m-a[i])/mi)*2);
	}
	cout<<ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T=1;
	while(T--){
		work();
	}
	return 0;
}
