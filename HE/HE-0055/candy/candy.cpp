#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int n,m,ans,bas;
struct node{
	int x,y;
}a[N];
int c[N];
bool cmp(node x,node y) {
	if(x.x+x.y==y.x+y.y) return x.x>y.x;
	return x.x+x.y<y.x+y.y;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	
	sort(a+1,a+n+1,cmp);
	bas=a[1].x+a[1].y;
	for(int i=1;i<n;i++) c[i]=a[i+1].x;
	sort(c+1,c+n);
	for(int i=1;i<n;i++) c[i]+=c[i-1];
	
	for(int i=0;i<n;i++) {
		int now=m-c[i],res=i+(now/bas)*2;
		if((m-c[i])%bas>=a[1].x) res++;
		ans=max(ans,res);
	}
	cout<<ans<<'\n';
	return 0;
}
