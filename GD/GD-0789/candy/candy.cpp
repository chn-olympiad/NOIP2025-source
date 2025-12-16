#include<bits/stdc++.h>
#define N 100010
#define ll long long
using namespace std;
struct tp{
	ll p,x,s,f;
}cd[2*N];
short vis[N];
bool cmp(tp x,tp y){
	if((x.x*1.0/x.s)!=(y.x*1.0/y.s)) return (x.x*1.0/x.s)<(y.x*1.0/y.s);
	return x.s>y.s;
}
ll n,m,cds,cst,ans;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1,xi,yi;i<=n;i++){
		cin>>xi>>yi;
		cds++;
		cd[cds].p=i;cd[cds].x=xi;cd[cds].s=1;cd[cds].f=xi;
		cds++;
		cd[cds].p=i;cd[cds].x=xi+yi;cd[cds].s=2;cd[cds].f=xi;
	}
	sort(cd+1,cd+cds+1,cmp);
	for(int i=1;i<=cds;i++){
		if(vis[cd[i].p]==2) continue;
		if(vis[cd[i].p]==1&&cst+cd[i].x>m){
			ll nc=cst-cd[i].f;
			if(nc+cd[i].x<m){
				ans++;
				cst=nc+cd[i].x;
				vis[cd[i].p]=cd[i].s;
			}
			continue;
		}
		if(cst+cd[i].x>m) continue;
		vis[cd[i].p]=cd[i].s;
		if(cd[i].s==2){
			ll ns=(m-cst)/cd[i].x;
			cst+=ns*cd[i].x;
			ans+=ns*2;
		}
		else{
			ans++;
			cst+=cd[i].x;
		}
	}
	cout<<ans;
	return 0;
}
//mei man fen, jiu zhe yang ba, xi wang you jiu shi
