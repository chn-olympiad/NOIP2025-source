#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+9;
int n,m,ans;
struct in{int x,y;}a[N];
bool cmp(const in&a,const in&b){return a.x<b.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;int mn=1e18;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,mn=min(mn,a[i].x+a[i].y);
	sort(a+1,a+n+1,cmp);
	ans=max(ans,m/mn*2);
	int s=0;
	for(int i=1;i<=n;i++){
		s+=a[i].x;
		ans=max(ans,i+(m-s)/mn*2);
	}
	cout<<ans<<endl;
	return 0;
}
