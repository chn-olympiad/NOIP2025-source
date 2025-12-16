#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10,INF=1145141919;
ll n,m,a[N],b[N],ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
	}
	ll minn=INF;
	for(int i=1;i<=n;i++){
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	ans=(ll)(m/minn)*2;
	for(int i=1;i<=n;i++){
		m-=a[i];
		if(m<0)break;
		ans=max(ans,(ll)(m/minn)*2+i);
	}
	cout<<ans;
	return 0;
}
