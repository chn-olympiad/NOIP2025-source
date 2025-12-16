#include<bits/stdc++.h>
#define FILE(X) freopen(X".in","r",stdin); freopen(X".out","w",stdout); 
#define ll long long
using namespace std;
const int N=100050,inf=1000000090;
int n; ll m;
struct Candy{ll x,y;bool bought=false;}c[N];
ll minpair,minextra;
ll cnt;

bool cmpx(Candy a,Candy b) {return a.x<b.x;}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	FILE("candy");
	cin>>n>>m;
	minpair=(inf<<1);
	for(int i=0;i<n;i++) {
		cin>>c[i].x>>c[i].y;
		minpair=min(minpair,c[i].x+c[i].y);
	}
	sort(c,c+n,cmpx);
//		for(int i=0;i<n;i++) cout<<c[i].x<<" "; cout<<"\n";
//		for(int i=0;i<n;i++) cout<<c[i].y<<" "; cout<<"\n";
//		cout<<minpair<<"\n";
	for(int i=0;i<n;i++) {
		if(m<c[i].x||minpair<=(c[i].x<<1)) break;
		m-=c[i].x; cnt++; c[i].bought=true;
	}
//		cout<<cnt<<"\n";
	cnt+=((m/minpair)<<1); m%=minpair;
	minextra=inf;
	for(int i=0;i<n;i++) minextra=min(minextra,c[i].bought?c[i].y:c[i].x);
	if(m>=minextra) cnt++;
	cout<<cnt;
	return 0;
}
