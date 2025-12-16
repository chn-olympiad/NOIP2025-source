#include <bits/stdc++.h >
#define int long long
using namespace std;
const int N=2e5+10;

int n,m,a[N],b[N],c[N],minn,sum[N],ans;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minid=1;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		if(c[minid]>c[i]){
			minid=i;
		}
	}
	minn=c[minid];
	sort(a+1,a+1+n);
	ans=m/minn*2;
	for(int i=1;i<=n;i++){
		sum[i]=a[i]+sum[i-1];
		if(sum[i]>m)break;
		ans=max(ans,i+(m-sum[i])/minn*2);
	}
	cout<<ans;
	return 0;
} 
