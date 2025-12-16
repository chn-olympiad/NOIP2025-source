#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mx=1e5+8;
struct node{
	ll c,ty;
	bool operator<(const node& other)const{
		return c*ty<other.c*other.ty;
	}
};
vector<node>q;
void solve(){
	int n;
	ll m;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		ll x,y;
		scanf("%lld%lld",&x,&y);
		q.push_back({x,2});
		q.push_back({x+y,1});
	}
	sort(q.begin(),q.end());
	ll ans=0;
	for(int i=0;i<q.size();i++){
//		cout<<q[i].c <<" "<<q[i].ty;
		if(q[i].ty==2&&m>=q[i].c/2){
			m-=q[i].c,ans++;
		}
		else {
			ll num=m/q[i].c;
			ans+=num*2;
			m-=num*q[i].c;
		}
	}
	printf("%lld",ans);
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t=1;
//	scanf("%d",&t);
	while(t--){
		solve();
	}
}

