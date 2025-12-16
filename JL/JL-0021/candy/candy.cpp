#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000005;
int n,m;
int a[N],b[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minx=0x3f3f3f3f3f3f3f3fll;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minx=min(minx,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int ans=m/minx*2,sum=0;
	for(int i=1;i<=n;i++){
		m-=a[i];
		if(m<0)break;
		sum++;
		ans=max(ans,sum+m/minx*2);
	}
	cout<<ans<<"\n";
	return 0;
}