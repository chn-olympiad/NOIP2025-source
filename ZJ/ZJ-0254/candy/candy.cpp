#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const int N=2e5+5;
int T=1;
int n,t;
i64 m;
i64 ans;
i64 s[N];
struct node{
	int x,y,z;
}a[N];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].z=a[i].x+a[i].y;
	sort(a+1,a+1+n,[](node x,node y){
		return x.z<y.z;	
	});
	t=a[1].z;
	sort(a+1,a+1+n,[](node x,node y){
		return x.x<y.x;
	});
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i].x;
	for(int i=0;i<=n;i++) ans=max(ans,(m-s[i])/t*2+i);
	cout<<ans<<"\n";
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	while(T--) solve();
	return 0;
}