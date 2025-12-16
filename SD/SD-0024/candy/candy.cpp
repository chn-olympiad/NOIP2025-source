#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[100010],b[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)scanf("%lld%lld",a+i,b+i),b[i]+=a[i];
	sort(a+1,a+n+1),sort(b+1,b+n+1);
	int sum=0,ans=0;
	for(int i=0;i<=n;i++)if(sum<=m){
		ans=max(ans,(m-sum)/b[1]*2+i);
		sum+=a[i+1];
	}
	cout<<ans;
}
