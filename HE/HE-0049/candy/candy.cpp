//May all the beauty be blessed.
#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int mrx=1e16;
int n,m;
pii a[100010];
int ma,sma=mrx;
priority_queue<int> p;
int ans,sum,ansl;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].fi>>a[i].se;
		if(a[i].fi+a[i].se<sma){
			ma=i;
			sma=a[i].fi+a[i].se;
		}
		p.push(a[i].fi);
		sum+=a[i].fi;
		ansl++;
	}
	
	if(sum>m){
		while(sum>m){
			sum-=p.top();
			ansl--;
			p.pop();
		}
	}else{
		int kma=(m-sum)/sma*2;
		ansl+=kma;
		sum+=kma/2*sma;
	}
	
	ans=max(ans,ansl);
	
	while(p.size()){
		sum-=p.top();
		ansl--;
		p.pop();
		if(sum+sma<=m){
			int kma=(m-sum)/sma*2;
			ansl+=kma;
			sum+=kma/2*sma;
		}
		
		ans=max(ans,ansl);
	}
	
	cout<<ans;
}
/*

*/

