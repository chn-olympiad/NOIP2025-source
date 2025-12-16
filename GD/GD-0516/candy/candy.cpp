#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#define int long long
using namespace std;
const int N = 2e5+5;
int n,m,x,y,ans,sum,minn=2e9+9;
int a[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x;
		minn=min(minn,x+y);
	}
	sort(a+1,a+n+1);
	ans=max(ans,sum+(m/minn)*2);
	for(int i=1;i<=n;i++){
		sum++;
		m-=a[i];
		ans=max(ans,sum+(m/minn)*2);
	}
	cout<<ans;
}
