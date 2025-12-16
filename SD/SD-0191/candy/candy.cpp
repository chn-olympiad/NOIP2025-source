#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+7;

int a[N],b[N],c[N];
int n,m;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	int x=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		x=min(x,a[i]+b[i]);
		c[i]=a[i];
	}
	int ans=0,pos=0;
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		if(c[i]<=x/2){
			m-=c[i];
			pos=i;
			ans++;
		} else break;
	}
	int dif=m/x;
	ans+=dif*2;
	m-=x*dif;
	if(pos) for(int i=pos;i<=n;i++){
		if(c[i]<=m){
			m-=c[i];
			ans++;
		} else break;
	}
	cout<<ans;
	return 0;
}
