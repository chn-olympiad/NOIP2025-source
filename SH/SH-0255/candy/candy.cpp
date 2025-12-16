#include<bits/stdc++.h>
#define N 100005
#define INF 3e9
using namespace std;
typedef long long ll;
ll n,m,mn=INF,ans=0;
struct candy{
	ll x,y,s;
}c[N];
bool cmp(const candy &a,const candy &b){
	return a.x<b.x||(a.x==b.x&&a.y<b.y); 
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1,s;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		c[i].s=c[i].x+c[i].y;
		mn=min(mn,c[i].s);
	} 
	sort(c+1,c+n+1,cmp);
	for(ll i=1;i<=n;i++){
		if(c[i].x*2<=mn&&c[i].x<=m){
			ans++;
			m-=c[i].x;
		}
		else if(c[i].x*2>mn){
			ans+=(m/mn);
			ans+=(m/mn);
			m%=mn;
			if(m>c[i].x) ans++;
			else if(i>1&&c[i-1].x+m>mn) ans++;
			break;
		}
	}
	cout<<ans;
	return 0;
}

