#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
const int N=1e5;
using namespace std;
int n,m,ans,a[N+5],b=0x3f3f3f3f3f3f3f3f;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		a[i]=x;
		b=min(b,x+y);
	}
	sort(a+1,a+n+1);
	ans=m/b*2;
	for(int i=1;i<=n;i++){
		m-=a[i];
		ans=max(ans,(m>=0)*(m/b*2+i));
	}
	cout<<ans;
	return 0;
}
