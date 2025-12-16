#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
const int INF=1e18+1;

int n,m;
bool vis[N];
int ax[N];
struct Candy{
	int value,num;
	int v,id;
	bool operator < (const Candy &rhs) const {
		return v>rhs.v ;
	}
};
priority_queue<Candy>q;

int checknum(Candy a) {
	int l=0,r=INF/a.value +100,res=0;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(m-mid*a.value >=0) {
			l=mid+1;
			res=mid;
		} else r=mid-1;
	}
	return res;
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	Candy pos={0,0,INF,0};
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		int x,y;
		cin>>x>>y;
		ax[i]=x;
		q.push({x,1,x*2,i});
		q.push({x+y,0,x+y,i});
		if(pos.v >x+y) pos={x+y,0,x+y,i};
	}
	
	int ans=0;
	while(!q.empty()) {
		Candy u=q.top();
		q.pop();
		if(u.num ==1) {
			if(m>=u.value ) {
				ans+=1 ;
				m=m-u.value ;
				vis[u.id ]=1;
			}
		} else {
			int cnt=checknum(u);
			m=m-cnt*u.value ;
			ans+=cnt*2 ;
		}
	}
	for(int i=1;i<=n;i++) {
		if(!vis[i]) continue;
		if(m+ax[i]>=pos.value ){
			m=m+ax[i]-pos.value ;
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
