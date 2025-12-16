#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int n,m;
int minn=1e15;
int a[N];
int b[N];
int ans=-1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	memset(a,0,sizeof(a));
	memset(b,0,sizeof(b));
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	for(int i=0,pre=0;i<=n;i++){
		pre+=a[i];
		int now=m-pre;
		ans=max(ans,i+2*(now/minn));
	}
	cout<<ans;
	return 0;
}
