#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5;
int n,m,a[MAXN],b[MAXN];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	int mn=a[1]+b[1];
	for(int i=2;i<=n;i++)mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	int ans=0;
	for(int i=0,now=0;i<=n;i++){
		if(1<=i)now+=a[i];
		if(now<=m){
			int d=i+((m-now)/mn)*2;
			ans=max(ans,d);
		}
	}
	cout<<ans<<"\n";
}