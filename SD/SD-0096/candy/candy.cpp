#include <iostream>
#include <algorithm>
#include <cstdio>
#include <map>
#include <vector>
#include <queue>
#define ll long long
using namespace std;
const ll N=1e5+10;
const ll INF=2147483647;
ll n,m,cdy[N][2],val[N<<2];
struct node{
	ll id,oneortwo;
	friend bool operator >(const node a,const node b){
		return cdy[a.id][a.oneortwo]>cdy[b.id][b.oneortwo];
	} 
}pus;
priority_queue<node,vector<node>,greater<node> > qu;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	ll minu=INF*INF;
	for(ll i=1;i<=n;i++){
		cin>>cdy[i][0]>>cdy[i][1];
		pus.id=i,pus.oneortwo=0;
		qu.push(pus);
		minu=min(minu,cdy[i][0]+cdy[i][1]);
	}
//	cout<<minu<<"\n";
	for(ll i=1;i<=4*n;i++){
		pus=qu.top();qu.pop();
		val[i]=val[i-1]+cdy[pus.id][pus.oneortwo];
		pus.oneortwo^=1;
		qu.push(pus);
	}
	ll ans=0;
	for(ll i=0;i<=4*n;i++){
		if(val[i]>m) break;
		ans=max(ans,i+((m-val[i])/minu)*2LL);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3
*/
