#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fs first
#define sc second
const int N=1e5+5;
int n,m,ans,mn;
pii a[N];
priority_queue<pii,vector<pii>,greater<pii>> q;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	mn=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i].fs>>a[i].sc;
		mn=min(a[i].fs+a[i].sc,mn);
		q.push({a[i].fs,i});
	}
	while(m){
		int now=q.top().sc,w=q.top().fs;
		if(m<w)
			break;
		q.pop();
		if(mn<w+q.top().fs){
			ans+=m/mn*2;
			m%=mn;
			q.push({w,now});
			break;
		}
		m-=w;
		ans++;
		if(a[now].fs==w)
			q.push({a[now].sc,now});
		else
			q.push({a[now].fs,now}); 
	}
	while(m){
		int now=q.top().sc,w=q.top().fs;
		q.pop();
		if(m<w)
			break;
		m-=w;
		ans++;
		if(a[now].fs==w)
			q.push({a[now].sc,now});
		else
			q.push({a[now].fs,now}); 
	}
	cout<<ans;
	return 0;
}


