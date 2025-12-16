#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
typedef long long ll;

ll n,m;
ll a[N][2],mina=1;
ll ans=0;
vector<ll>b;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1,x,y;i<=n;i++){
		scanf("%d %d",&x,&y);
		a[i][0]=x,a[i][1]=y;
		ll s=a[i][0]+a[i][1],ss=a[mina][0]+a[mina][1];
		if(s<ss)mina=i;
	}
	ans=(1ll*m/(a[mina][0]+a[mina][1]))*2;
	for(int i=1;i<=n;i++)
		if(i!=mina)b.push_back(a[i][0]);
	sort(b.begin(),b.end());
	ll sum=0;
	for(int i=0;i<(int)b.size();i++){
		sum+=b[i];
		ans=max(ans,1ll*(i+1)+((1ll*(m-sum)/(a[mina][0]+a[mina][1]))*2));
		ans=max(ans,1ll*(i+1+1)+((1ll*(m-sum-a[mina][0])/(a[mina][0]+a[mina][1]))*2));
	}
	cout<<ans;
	return 0;
}
