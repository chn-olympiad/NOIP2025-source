#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,pair<ll,ll> > node;
const ll N=1e5+5;
ll n,m;
ll xx[N],yy[N];
ll cnt;bool vis[N];
priority_queue<node,vector<node>,greater<node> >a;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++)cin>>xx[i]>>yy[i];
	for(ll i=1;i<=n;i++){
		a.push({xx[i]*2,{1,i}});
		a.push({(xx[i]+yy[i]),{2,i}});
	}
	ll i=0;
	while(m&&!a.empty()){
		if(a.empty())break;
		node u=a.top();a.pop();
		ll x=u.first;ll y=u.second.first;ll z=u.second.second;
		if(m<x/2)break;
		if(y==1){
			if(m>=x/2){
				m-=x/2;cnt++;vis[z]=1;
				a.push({yy[z]*2,{3,z}});
			}
		}
		else if(y==2){
			while(m>=x){m-=x;cnt+=2;}
		}
		else if(y==3){
			if(m>=x/2){
				m-=x/2;cnt++;vis[z]=0;
			}
		}
	}
	cout<<cnt;
	return 0;
}
