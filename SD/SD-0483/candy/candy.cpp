#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10,M=1e4+10;
ll n,m,mn=9e18,ans,f[M][2];
struct dazhao{
	ll x,y;
}zhao[N];
bool cmp(dazhao a,dazhao b){
	return a.x<b.x;
}
void dfs(ll id,ll sum,ll rest){
	ans=max(ans,sum);
	if(id==n+1) return ;
	for(ll i=0;;i++){
		ll cost=i/2*(zhao[id].x+zhao[id].y);
		if(i&1) cost+=zhao[id].x;
		if(cost>rest) break;
		dfs(id+1,sum+i,rest-cost);
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++) scanf("%lld%lld",&zhao[i].x,&zhao[i].y);
	if(n<=1000 and m<=10000){
		for(ll i=1;i<=n;i++){
			for(ll j=0;j<=m;j++){
				f[j][0]=max(f[j][0],f[j][1]);
				f[j][1]=-1e18;
			}
			for(ll j=0;j<=m;j++){
				if(j-zhao[i].x>=0) f[j][1]=max(f[j][1],f[j-zhao[i].x][0]+1);
				if(j-zhao[i].y>=0) f[j][0]=max(f[j][0],f[j-zhao[i].y][1]+1);
				//cout<<i<<" "<<j<<" "<<f[j][0]<<" "<<f[j][1]<<endl;
			}
			
		}
		printf("%lld",max(f[m][0],f[m][1]));
		return 0;
	}
	sort(zhao+1,zhao+n+1,cmp);
	for(ll i=1;i<=n;i++) mn=min(mn,zhao[i].x+zhao[i].y);
	ll p=0;
	for(ll i=1;i<=n;i+=2){
		if(i<n){
			ll cost=zhao[i].x+zhao[i+1].x;
			if(cost<=mn and cost<=m){
				ans+=2;
				m-=cost;
				//cout<<i<<" "<<cost<<endl;
			}
			else{
				p=i;
				break;
			}
		}
		else{
			p=i;
			break;
		}
	}
	//cout<<mn<<endl;
	if(p==0) p=n+1;
	//cout<<m<<" "<<p<<endl;
	ll rest=m%mn;
	ans+=m/mn*2;
	//cout<<ans<<endl;
	//cout<<rest<<endl;
	ll ne=9e18;
	for(ll i=1;i<p;i++){
		if(zhao[i].x+zhao[i].y==mn) ne=min(ne,zhao[i].y);
	}
	for(ll i=p;i<=n;i++){
		if(zhao[i].x+zhao[i].y==mn) ne=min(ne,zhao[i].x);
	}
	//cout<<ne<<" "<<p<<" "<<rest<<endl;
	vector<ll> vt;
	vt.push_back(ne);
	for(ll i=p;i<=n;i++) vt.push_back(zhao[i].x);
	sort(vt.begin(),vt.end());
	for(ll i=0;i<vt.size();i++){
		if(vt[i]<=rest){
			rest-=vt[i];
			ans++;
		}
		else break;
	}
	printf("%lld\n",ans);
	return 0;
}
