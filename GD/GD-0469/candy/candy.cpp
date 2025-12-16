#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+1000; 
ll n,m;
struct poi{
	ll x,y;
}c[N],d[N];
bool cmp1(poi xx,poi yy){
	return xx.x+xx.y<yy.x+yy.y;
}
bool cmp2(poi xx,poi yy){
	return xx.x<yy.x;
}
ll cx,cy;
ll gt(ll t){
	if(t<cx)return 0;
	if(t>=cx&&t<cy+cx)return 1;
	ll tmp=t/(cx+cy);
	return tmp*2+gt(t-tmp*(cx+cy));
}
ll sm[N],ans;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
	}
	sort(c+1,c+n+1,cmp1);
	cx=c[1].x,cy=c[1].y;
	for(int i=1;i<n;i++)d[i]=c[i+1];
	sort(d+1,d+n,cmp2);
	for(int i=1;i<n;i++){
		sm[i]=sm[i-1]+d[i].x;
	}
	for(int p=0;p<n;p++){
		if(sm[p]<=m)ans=max(ans,p+gt(m-sm[p]));
	}
	cout<<ans;
}
