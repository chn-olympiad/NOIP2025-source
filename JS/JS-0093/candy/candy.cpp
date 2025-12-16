#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+5;
int n,m;
int a[maxn],b[maxn];
int c[maxn],sum[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mn=0x3f3f3f3f;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],c[i]=a[i]+b[i],mn=min(mn,c[i]);
	int ans=0;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	for(int i=0;i<=n;i++){
		int rem=m-sum[i];
		int x=rem/mn;
		ans=max(ans,i+x*2);
	}
	cout<<ans<<endl;
	return 0;
}
/*
2 10
4 1
3 3
*/
