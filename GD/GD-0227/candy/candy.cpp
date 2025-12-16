#include<algorithm>
#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<vector>
#include<queue>
#include<cmath>
#define ll long long
using namespace std;
const int N=1e5+5,mod=998244353;
int n;
ll m,minn=1e18,maxn,sum;
struct node{
	ll x,y;
}s[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		minn=min(minn,s[i].x+s[i].y);
	}
	sort(s+1,s+n+1,cmp);
	for(int i=0;i<=n;i++){
		sum+=s[i].x;
		if(m<sum) break;
		ll res=(m-sum)/minn;
		maxn=max(maxn,res*2+i);
	}
	cout<<maxn;
	return 0;
}
