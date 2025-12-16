#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
ll n,m,x[N],y[N],ans=0;
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll mn=LLONG_MAX;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;++i) x[i]+=x[i-1];
	for(int i=0;i<=n;++i){
		ll res=m-x[i];
		ll cnt=i;
		cnt+=res/mn*2;
		ans=max(ans,cnt);
	}
	cout<<ans;
	return 0;
}
// fc candy.out candy2.ans
