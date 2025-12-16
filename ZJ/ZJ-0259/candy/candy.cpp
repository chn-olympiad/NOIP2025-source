#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N=2e5+5;
ll n,m,a[N],c[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	ll x,y;
	for (int i=1;i<=n;++i){
		cin>>x>>y;
		a[i]=x;a[i+n]=x+y;
		c[i]=1;c[n+i]=2;
	}
	sort(a+1,a+n+1);sort(a+n+1,a+n*2+1);
	x=m/a[n+1]*2;y=m%a[n+1];ll ans=x;
	for (int i=1;i<=n;){
		while (a[i]<=y)y-=a[i],++i,++x;
		ans=max(ans,x);
		y+=a[n+1];x-=2;
	}
	cout<<ans;
	cout.flush();
	fclose(stdin);fclose(stdout);
	return 0;
}