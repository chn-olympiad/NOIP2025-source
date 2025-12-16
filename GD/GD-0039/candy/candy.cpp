#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+2;
int n,m,x,y,a[N],b[N],ans;
signed main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x>>y,a[i]=x,b[i]=x+y;
	sort(a+1,a+1+n),sort(b+1,b+1+n);
	for(int i=0;i<=n&&m>=0;i++,m-=a[i])
		ans=max(ans,i+2*(m/b[1]));
	cout<<ans;
}
