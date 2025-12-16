#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<vector>
#include<queue>
using namespace std;
using ll =long long;



const int N=1e5+114;
const ll M =1e18+114;
int x[N],y[N];
int n;
ll m;
ll sum=0,cnt=0;
ll cost[N];

using ld =long double;
namespace awa {

	struct Candy {
		ld cost;
		int idx;
		int iii;//1 or 2  or both(3)
		bool operator <(const Candy& A)const {
			return cost>A.cost;
		}
	};

	priority_queue<Candy>q;
	/*
	-q what can I buy now
	*/

	void read() {
//		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			cin>>x[i]>>y[i];
			q.push({x[i]*1.0,i,1});
			q.push({(x[i]+y[i])*1.0/2,i,3});
		}
	}

	void solve() {
		while(true) {
			ld cost=q.top().cost;
			int idx=q.top().idx,iii=q.top().iii;
			if(iii!=3)
				q.pop();

			if(iii == 1) {
				q.push({y[idx]*1.0,idx,2});
			}
			if(iii == 2) {
				q.push({x[idx]*1.0,idx,1});
			}

			if(iii==3) {
				if(cost*2+sum>m) {
					q.pop();
				} else {
					sum+=cost*2;
					cnt+=2;
				}
			} else {
				if(cost+sum>m) {
					break;
				} else {
					sum+=cost;
					cnt++;

				}
			}
		}
		cout<<cnt<<'\n';
	}
}
namespace baoli {

	const int N=50;

	int a[N][3];
	ll ans=0;
	int tt[N];

	void read() {
		for(int i=1; i<=n; i++) {
			cin>>a[i][1]>>a[i][2];
			tt[i]=1;
		}
	}

	void dfs(ll cost,ll sum) {
//		cout<<'\n';
//		cout<<cost<<' '<<sum<<'\n';
		for(int i=1; i<=n; i++) {
			if(cost+a[i][tt[i]]>m)
				continue;
			else {
				int t=cost+a[i][tt[i]];
				if(tt[i]==1) tt[i]=2;
				else if(tt[i]==2) tt[i]=1;
				dfs(t,sum+1);
				if(tt[i]==1) tt[i]=2;
				else if(tt[i]==2) tt[i]=1;
			}
		}
		ans=max(ans,sum);
	}

	void file() {

		//candy
	}
}
int main() {
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(n<=10) {
		baoli::read();
		baoli::dfs(0,0);
		cout<<baoli::ans<<'\n';
	} else {
		awa::read();
		awa::solve();
	}

	return 0;
}
