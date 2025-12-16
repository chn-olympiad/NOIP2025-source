#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
const int N=1e5+5;
int n;
ll a[N],b[N];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>n>>m;
	ll ms=2e10;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		ms=min(ms,a[i]+b[i]);
	}
	sort(a+1,a+1+n,[&](int x,int y){
		return x<y;
	});
	ll sum=0,ans=(m/ms)*2ll;
	for(int i=1;i<=n;i++){
		if(a[i]+a[i-1]<ms) sum+=a[i],ans=max(ans,((m-sum)/ms)*2ll+i);
		else break;
	}
	cout<<ans<<'\n';
	return 0;
}