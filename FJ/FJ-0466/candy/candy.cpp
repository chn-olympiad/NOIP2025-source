#include <iostream>
#include <algorithm>
#include <queue>
#define ll long long
#define R(a,b,c) for(ll a=b;a<=c;a++)
#define E(a,b,c) for(ll a=b;a>=c;a--)
using namespace std;
struct node{
	ll x,y;
};
bool operator <(node a,node b){
	return a.x<b.x;
}
node g[100025];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll n,m;
	cin>>n>>m;
	ll mi=1e15;
	R(i,1,n){
		cin>>g[i].x>>g[i].y;
		mi=min(mi,g[i].x+g[i].y);
	}
	sort(g+1,g+1+n);
	ll s=0;
	ll ma=m/mi*2;
	R(i,1,n){
		m-=g[i].x;
		s++;
		ma=max(ma,s+m/mi*2);
	}
	cout<<ma<<'\n';
	return 0;
}
//8:40 
