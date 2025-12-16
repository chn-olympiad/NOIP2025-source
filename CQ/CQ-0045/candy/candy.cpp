#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e5+5;
int n,m,s[N];
struct node{
	int x,y;
	bool operator <(const node &o) const{ return x<o.x; }
}f[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>f[i].x>>f[i].y;
	sort(f+1,f+n+1);
	for(int i=1;i<=n;++i) s[i]=s[i-1]+f[i].x;
	int mi=f[1].x+f[1].y;
	for(int i=1;i<=n;++i) mi=min(mi,f[i].x+f[i].y);
	int ans=0;
	for(int i=0;i<=n;++i) ans=max(ans,(m-s[i])/mi*2+i);
	cout<<ans<<endl;
	return 0;
}