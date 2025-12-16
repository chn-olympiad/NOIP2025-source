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
const ll N=5e4+5;
int a[N],vis[N];
int b[10002][10002],l[N],r[N];
int c[N][55],d[N];
int pre[N];
deque<pll>q;
ll v[N];
ll n;
ll m;
ll R=0; 
void solveA(){
	FOR(i,1,R){
		FOR(j,1,n){
			while(!q.empty()&&q.front().second<j)q.pop_front();
			if(i+j-1<=n){
				ll x=pre[i+j-1]-pre[j-1];
				while(!q.empty()&&q.back().first<=x)q.pop_back();
				q.push_back({x,i+j-1});
			}	
			b[j][i]=q.front().first;
		}
		q.clear();
	}
	FOR(x,1,m){
		ull ans=0;
		FOR(i,1,n){
			ll mx=-1e18;
			FOR(j,l[x],r[x]){
				mx=max(mx,(ll)b[i][j]);
			}
			ans^=mx*i;
		}
		cout<<ans<<'\n';
	}
}
void solveB(){
	FOR(i,1,R){
		FOR(j,1,n){
			while(!q.empty()&&q.front().second<j)q.pop_front();
			if(i+j-1<=n){
				ll x=pre[i+j-1]-pre[j-1];
				while(!q.empty()&&q.back().first<=x)q.pop_back();
				q.push_back({x,i+j-1});
			}	
			c[j][i]=q.front().first;
		}
		q.clear();
	}
	FOR(x,1,m){
		ull ans=0;
		FOR(i,1,n){
			ll mx=-1e18;
			FOR(j,l[x],r[x]){
				mx=max(mx,(ll)c[i][j]);
			}
			ans^=mx*i;
		}
		cout<<ans<<'\n';
	}
}
void solveC(){
	FOR(x,1,m){
		ll i=l[x];
		FOR(j,1,n){
			while(!q.empty()&&q.front().second<j)q.pop_front();
			if(i+j-1<=n){
				ll x=pre[i+j-1]-pre[j-1];
				while(!q.empty()&&q.back().first<=x)q.pop_back();
				q.push_back({x,i+j-1});
			}	
			d[j]=q.front().first;
		}
		q.clear();
		ull ans=0;
		FOR(i,1,n){
			ans^=d[i]*i;
		}
		cout<<ans<<'\n';
	}
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	FOR(i,1,n){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>m;
	bool fl=1;
	FOR(x,1,m){
		cin>>l[x]>>r[x];
		if(l[x]!=r[x])fl=0;
		R=max(R,(ll)r[x]);
	}
	if(fl)solveC();
	else if(R<=50)solveB();
	else solveA();
	return 0;
}
/*



*/




