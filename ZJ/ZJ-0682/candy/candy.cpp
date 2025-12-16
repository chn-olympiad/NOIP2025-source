#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define N 100005
#define ll long long
#define mod 998244353
#define inf 0x3f3f3f3f
#define pii pair<ll,ll>
#define IOS ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
ll n,m;
ll ans;
struct node{
	ll x,y;
}can[N];
ll sum[N];

priority_queue<pii,vector<pii>,greater<pii> > q;

bool check(){
	for(int i=1;i<=n;i++){
		if(can[i].x<can[i].y){
			return 0;
		}
	}
	return 1;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	IOS;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>can[i].x>>can[i].y;
		sum[i]=can[i].x+can[i].y;
		q.push({can[i].x,can[i].y});
	}
	if(check()){
		sort(sum+1,sum+n+1);
		ans+=(m/sum[1])*2;
		m%=sum[1];
	}
	while(m){
		auto it=q.top();
		q.pop();
		auto nx=q.top();
		if(m<it.fi){
			break;
		}
		m-=it.fi;
		ans++;
		q.push({it.se,it.fi});
	}
	cout<<ans;
	return 0;
}
