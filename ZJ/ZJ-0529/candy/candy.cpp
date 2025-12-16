#include <bits/stdc++.h>
using namespace std;
#define maxn 200010
#define ll long long

struct node{
	ll w;ll cnt;ll s;
	bool friend operator<(node a,node b){
		if (a.w*b.cnt!=b.w*a.cnt)
			return (float)a.w/a.cnt<(float)b.w/b.cnt;
		else
			return a.w>b.w;
	}
};

ll n,m;
node candy[maxn];
ll cnt;
ll ans1;
ll ans2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (ll i=1;i<=n;i++){
		ll x,y;cin>>x>>y;
		candy[++cnt]=(node){x,1,1};
		candy[++cnt]=(node){x+y,2,2};
	}
	sort(candy+1,candy+cnt+1);
	int p=m;
	for (ll i=1;i<=cnt;i++){
		if (candy[i].s==1 && p>=candy[i].w) {
			ans1+=1;
			p-=candy[i].w;
		}
		else if(candy[i].s==2 && p>=candy[i].w){
			ans1+=p/candy[i].w*candy[i].cnt;
			p=p%candy[i].w;
		}
	}
	p=m;
	for (ll i=1;i<=cnt;i++){
		if (candy[i].s==2 && p>=candy[i].w){
			ans2+=p/candy[i].w*candy[i].cnt;
			p=p%candy[i].w;
			break;
		}
	}
	for (ll i=1;i<=cnt;i++){
		if (candy[i].s==1 && p>=candy[i].w) {
			ans2+=1;
			p-=candy[i].w;
		}
		else if(candy[i].s==2 && p>=candy[i].w){
			ans2+=p/candy[i].w*candy[i].cnt;
			p=p%candy[i].w;
		}
	}
	cout<<max(ans1,ans2);
	return 0;
}
