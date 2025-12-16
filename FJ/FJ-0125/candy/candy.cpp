#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
const ll M=1e18+10;
/*struct sj{
	ll x,y;
}a[N];*/
int n;
ll m,ans,a[N],b[N],sum[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(b+1,b+n+1);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=0;i<=n;i++){
		ll now=0,zy=m;
		if(zy>=sum[i]){
			zy-=sum[i];
			now+=i;
		}
		now+=2*(zy/b[1]);
		ans=max(ans,now);
	}
	cout<<ans<<'\n';
}
