#include<bits/stdc++.h>
using namespace std;
int candy[100100][2];
struct dt {
	int x,v,n;
	bool operator <(const dt &other)const {
		return other.v<v;
	}
};
int vis[100100];
priority_queue<dt>q;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=0; i<n; i++) {
		cin>>candy[i][0]>>candy[i][1];
		q.push({i,candy[i][0],1});
		q.push({i,(candy[i][0]+candy[i][1])/2,2});
	}
//	//DEBUG
//		for(int i=0; i<n; i++){
//			cout<<q.top().x<<' '<<q.top().v<<' '<<q.top().n<<'\n';
//			q.pop();
//		}
//	//DEBUG
	int u=0,j=0,c=0,ans=0;
	while(m>0) {
		u=q.top().v;
		j=q.top().x;
		c=q.top().n;
		//cout<<j<<' '<<u<<' '<<c<<'\n';
		if(c==1) {
			q.pop();
			vis[j]=1;
			if(m>=u) {
				m-=u;
				ans++;
			} else break;
		} else {
			if(m>=2*u) {
				m-=2*u;
				ans+=2;
			} else {
				q.pop();
				q.push({j,candy[j][1],1});
			}
		}
	}
	cout<<ans<<'\n';
	return 0;
}