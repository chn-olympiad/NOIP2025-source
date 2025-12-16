#include<iostream>
#include<queue>
#define int long long
using namespace std;
int n,m,a[100005],b[100005],ansv=3e9,ansi,ans,cnt,res,qted,ansf;
priority_queue<int,vector<int>,greater<int> > pq;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<ansv) {
			ansv=a[i]+b[i];
			ansi=i;
		}
		pq.push(a[i]);
	}
	int t=m/ansv;
	ans=t<<1;
	m-=t*ansv;
	if(m>=a[ansi]) {
		m-=a[ansi];
		ansf=1;
		ans++;
	}
	res=ans;
	while(!pq.empty()) {
		int now=pq.top();
		pq.pop();
		if(now==a[ansi]&&!qted) {
			qted=1;
			continue;
		}
		while(m<now) {
			if(ansf) {
				m+=a[ansi];
			}
			else m+=b[ansi];
			ansf=1-ansf;
			res--;
		}
		m-=now;
		res++;
		ans=max(res,ans);
	}
	cout<<ans;
	return 0;
}
