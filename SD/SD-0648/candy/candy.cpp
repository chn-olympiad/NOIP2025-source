#include<bits/stdc++.h>
using namespace std;
long long x[100010],y[100010];
long long a[100010];
long long qian[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long n,m;
	cin >> n >> m;
	long long sum=1e18;
	for(int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		sum=min(sum,x[i]+y[i]);
		a[i]=x[i];
	}
	sort(a+1,a+n+1);
	long long ans=m/sum*2;
	for(int i=1;i<=n;i++){
		qian[i]=qian[i-1]+a[i];
		if(qian[i]>m)break;
		long long x=(m-qian[i])/sum;
		ans=max(ans,x*2+i);
	}
	cout << ans;
	return 0;
} 
