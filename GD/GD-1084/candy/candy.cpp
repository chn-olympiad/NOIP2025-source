#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int a[N],b[N],n,m,ans;
struct node {int val,w;};
bool cmp(node a,node b) {
	if(a.w==b.w) return a.val<b.val;
	else return a.w<b.w;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0); 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	int j=0,maxv=1e18;
	for(int i=1;i<=n;i++) 
		if(a[i]+b[i]<maxv) 
			maxv=a[i]+b[i],j=i;
	int sum=0;
	for(int i=1;i<=n;i++) if(i!=j) sum+=a[i]+b[i];
	vector<int> g;
	for(int i=1;i<=n;i++) g.push_back(a[i]);
	sort(g.begin(),g.end());
//	cout<<sum<<' '<<m<<' '<<maxv<<' '<<m/maxv<<' '<<(sum/m)/(m/maxv)<<'\n';
	int cnt_tim=0;
	for(int buy=m/maxv;buy>=0;buy--) {
		if(cnt_tim+n>5e7) break;
		if(buy*maxv>m) break;
		int res=m-buy*maxv,cnt=2*buy;
		for(int x:g) 
			if(res>=x) res-=x,cnt++,cnt_tim++;
			else break;
//		if(cnt>ans) cout<<buy<<'\n';
//		cout<<buy<<'\n';
		ans=max(ans,cnt);
	}
	cout<<ans;
}
