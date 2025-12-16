#include<bits/stdc++.h>
#define pb emplace_back
#define mp make_pair
#define pob pop_back
using namespace std;
typedef long long ll;
const ll maxn=100007;
ll n,m,X[maxn],Y[maxn],ans;
int main(void){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>X[i]>>Y[i],Y[i]+=X[i];
	sort(Y+1,Y+1+n),sort(X+1,X+1+n);
	for(ll i=0,su=0;i<=n;i++){
		su+=X[i];
		if(su>m) break;
		ans=max(ans,i+2*((m-su)/Y[1]));
	}
	cout<<ans<<"\n";
	return 0;
}
/*
answer:some xy pairs+some single x
xy pairs:use the mininum
x:greedy
*/