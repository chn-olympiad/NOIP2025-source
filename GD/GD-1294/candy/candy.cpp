#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,mini,m,ans,cur,minx,miny;
struct candy{
	ll x,y;
	bool mark;
}c[100005];
bool cmp(candy a,candy b){return a.x<b.x;}
ll count(ll a,ll b,ll c){
	if(a%(b+c)>b)return a/(b+c)*2+1;
	else return a/(b+c)*2;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	c[0].x=c[0].y=2e9;
	for(int i=1;i<=n;++i){
		cin>>c[i].x>>c[i].y;
		if(c[i].x+c[i].y<c[mini].x+c[mini].y||(c[i].x+c[i].y==c[mini].x+c[mini].y&&c[i].x<c[mini].x))mini=i;
	}
	minx=c[mini].x,miny=c[mini].y;
	ans=max(ans,cur+count(m,c[mini].x,c[mini].y));
//	m%=(c[mini].x+c[mini].y);
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;++i){
		if(c[i].x<=m&&c[i].mark==0){
			m-=c[i].x;
			cur++;
			ans=max(ans,cur+count(m,minx,miny));
//			if(m>=c[mini].x)ans=max(ans,cur+1+((m-c[mini].x)/(c[mini].x+c[mini].y)*2))
		}
	}
	cout<<ans;
	return 0;
} 
