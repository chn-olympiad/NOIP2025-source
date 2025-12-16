#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans,k,d;
struct o{
	ll x,v;
}s[100005],x[2][100005];
bool cmp(o a,o b){
	return a.v<b.v;
}int main(){ 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	x[0][0].v=8e18;
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x[0][i].v>>x[1][i].v;
		x[0][i].x=s[i].x=i;
		s[i].v=x[0][i].v+x[1][i].v;
	}sort(s+1,s+n+1,cmp);
	d=x[0][s[1].x].v;
	x[0][s[1].x].v=8e18;
	sort(x[0]+1,x[0]+n+1,cmp);
	for(ll i=1;i<n;i+=2){
		if(x[0][i].v+x[0][i+1].v<=s[1].v){
			ans+=2;
			m-=x[0][i].v+x[0][i+1].v;
		}else{
			k=i;
			break;
		}
	}ans+=m/s[1].v*2;
	m%=s[1].v;
	if(m>=min(d,x[0][k].v))m-=min(d,x[0][k].v),ans++;
	if(m>=max(d,x[0][k].v))m-=max(d,x[0][k].v),ans++;
	cout<<ans;
	return 0;
}
