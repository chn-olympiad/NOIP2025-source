#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const int N=1e5+10;
int n;
ll m;
ll cnt;
int pri[N][5];
//bool ck[N];

struct candy {
	int num;
	int ii;
	int s;
	double pb;
	bool operator < (const candy &x)const {
		return x.pb<pb;
	}
};

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);

	cin>>n>>m;
	priority_queue<candy> q;
	for(int i=1; i<=n; ++i) {
		cin>>pri[i][1]>>pri[i][2];
		q.push({1,i,1,pri[i][1]*1.0});
		q.push({0,i,2,(pri[i][1]+pri[i][2])/2.0});
	}
	//ll k=m/minc;
	//cout<<k<<'\n';
	//cout<<minc<<'\n';
	//m%=minc;
	//cout<<m<<'\n';
	//cnt+=2*k;
	while(m>0) {
		candy tmp=q.top();
		int x=tmp.num,y=tmp.pb*tmp.s,z=tmp.ii;
		q.pop();
		//if(x==0&&ck[z])continue;

		if(m>=y) {
			//if(x==1)ck[z]=1;
			//if(x==2)ck[z]=0;
			cnt+=tmp.s;
			if(x==1){
				q.push({2,z,1,pri[z][2]*1.0});
			}
			if(x!=1){
				q.push({1,z,1,pri[z][1]*1.0});
				q.push({0,z,2,(pri[z][1]+pri[z][2])/2.0});
			}
			//cout<<y<<'\n';
			m-=y;
		} else {
			//cout<<y<<'\n';
			//cout<<m<<'\n';
			if(x==0)continue;
			else break;
		}
	}
	cout<<cnt;
	return 0;
}
