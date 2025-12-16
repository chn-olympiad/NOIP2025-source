#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,b[N];
struct tang{
	int x,tot;
}a[N];
bool cmp(tang b,tang c){
	if(b.tot==c.tot) return b.x>c.x;
	return b.tot<c.tot;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int y;
		cin>>a[i].x>>y;
		b[i]=a[i].x;
		a[i].tot=a[i].x+y;
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n);
//	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//	cout<<'\n';
	int now=m,ts=1;
	for(int i=1;i<=n;i++){
//		cout<<now<<" "<<ans<<" "<<a[i].tot<<'\n';
		while(ts<n&&b[ts]+b[ts+1]<a[i].tot&&now>=b[ts]+b[ts+1]) now-=b[ts]+b[ts+1],ans+=2,ts+=2; 
		if(now>=a[i].tot){
			ans+=now/a[i].tot*2;
			now-=(now/a[i].tot)*a[i].tot;
		}
		else if(now>=b[ts]&&ts<=n) ans++,now-=b[ts],ts++;
	}
	cout<<ans<<'\n';
	return 0;
} 
