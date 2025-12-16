#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e4+10;
const __int128 M=(((__int128)1)<<64);
struct node{
	ll x,v;
};
ll n,a[N],Q,l,r,sum[N];
deque<node> q;
void dfs(__int128 x){
	if(x<10){
		cout<<(ll)x;
		return;
	}
	dfs(x/10);
	cout<<(ll)(x%10);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i];
	cin>>Q;
	while(Q--){
		cin>>l>>r;
		ll len=l;
		__int128 ans=0;
		while(!q.empty()) q.pop_front();
		for(ll i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(ll i=1;i<=n-len+1;i++){
			while(!q.empty() && q.front().x<i) q.pop_front();
			while(!q.empty() && q.back().v<sum[i+len-1]-sum[i-1]) q.pop_back();
			q.push_back({i+len-1,sum[i+len-1]-sum[i-1]});
//			cout<<i<<" "<<i*q.front().v<<endl;
			__int128 x=i*q.front().v%M;
			ans=ans^((x+M)%M);
		}
		for(ll i=n-len+2;i<=n;i++){
			__int128 x=i*q.front().v%M;
			ans=ans^((x+M)%M);
		}
		dfs(ans);
		cout<<'\n';
	}
	return 0;
}

