#include <bits/stdc++.h>
#define maxn 100005
#define int long long
using namespace std;
int n,m,mn,len,a[maxn],b[maxn],c[maxn],d[maxn],dp[maxn];
int sol(){
	int ans=(m-dp[0])/len*2;
	sort(a+1,a+n+1);a[n+1]=1e12;
	if(dp[0]>m) return 0;
	for(int i=1;i<=n;i++){
		dp[i]=dp[i-1]+a[i];
		if(dp[i]>m) break;
		ans=max(ans,i+(m-dp[i])/len*2);
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mn=0;c[0]=1e12;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];d[i]=a[i];	
		c[i]=a[i]+b[i];
		if(c[i]<c[mn]) mn=i;
		else if(c[i]==c[mn]&&a[i]<a[mn]) mn=i;
	}
	len=c[mn];
	int p=sol();
	for(int i=1;i<=n;i++) a[i]=d[i];
	dp[0]=a[mn];a[mn]=b[mn];
	cout<<max(p,1+sol());
	cout.flush();
	fclose(stdin);
	fclose(stdout);
}
