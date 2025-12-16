#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100005
ll n,m;
struct node{
	ll x,y;
};
node a[N];
bool cmp(node c1,node c2){
	return c1.x<c2.x;
}
ll POS=2e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		POS=min(POS,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	ll answer=0;
	for(ll i=0;i<=n;i++){
		m-=a[i].x;
		if(m<0)break;
		answer=max(answer,i+m/POS*2);
	}
	cout<<answer;
	return 0;
}
