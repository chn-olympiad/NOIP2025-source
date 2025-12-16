#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5;
int n,m,ans;
int a[N+5];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	int minn=1e18,x;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>x;
		minn=min(minn,a[i]+x);
	}
	sort(a+1,a+n+1);
	int sum=0;
	ans=(m/minn)*2;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		ans=max(ans,i+((m-sum)/minn)*2);
	}
	cout<<ans;
	return 0;
} 
//1.34MB
//1s 512MB
