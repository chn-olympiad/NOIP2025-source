#include<bits/stdc++.h>
#include<queue>
#define ll long long
#define endl "\n"
#define pb push_back
#define ft first
#define sd second
using namespace std;
const ll N=1e6+5,INF=0x3f3f3f3f3f3f3f3f,mod=998244353;
ll n,m,T,k;
ll a[N],b[N];
int main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(b+1,b+1+n);
	sort(a+1,a+1+n);
	ll sum=0,su=-1;
	ll ans=0;
	for(int i=0;i<=n;i++){
		sum+=a[i];
		su++;
		if(sum>m)break;
		ans=max(ans,su+(m-sum)/b[1]*2);
	}
	cout<<ans;
	return 0;
}


