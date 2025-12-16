#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5;
ll cnt,ans,now;
struct node{
	int c;
	ll v;
	bool operator<(const node & other){
		return v<other.v;
	}
}one[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll n,m,mn=0x3f3f3f3f3f3f,id;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		one[i].v=x;
		one[i].c=i;
		if(x+y<mn){
			id=i;
			mn=x+y;
		}
	}
	sort(one+1,one+n+1);
	int i;
	for(i=1;i<=n;i++){
		if(one[i].c==id){
			continue;
			now=i;
		}
		if(2*one[i].v>=mn||cnt>m) break;
		cnt+=one[i].v;
		ans++;
	}
	ll sum=(m-cnt)/mn*2;
	ll d=m-cnt-sum*mn;
	if(now){
		if(d&&d>=one[now].v){
			d-=one[now].v;
			ans++;
		}
	}
	if(d&&d>=one[i].v) ans++;
	cout<<ans+sum;
	return 0;
}