#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cstdlib>
#include<vector>
#include<set>
#include<stack>
#include<queue>
#include<map>
#include<algorithm>
#include<cmath>
#include<iomanip>
#define FOR(i,m,n) for(long long i=m;i<=n;i++)
#define FRO(i,m,n) for(long long i=m;i>=n;i--)
#define pll pair<long long,long long>
typedef long long ll;
typedef unsigned int uint;
typedef unsigned long long ull;
using namespace std;
const ll N=1e5+5;
pll a[N];
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	cin>>n>>m;
	ll x=1e10;
	FOR(i,1,n){
		cin>>a[i].first>>a[i].second;
		x=min(x,a[i].first+a[i].second);
	}
	sort(a+1,a+1+n);
	ll ans=2*m/x;
	FOR(i,1,n){
		m-=a[i].first;
		if(m<0)break;
		ans=max(ans,i+m/x*2);
	}
	cout<<ans<<'\n';
	return 0;
}
/*
21min done

maybe?


*/




