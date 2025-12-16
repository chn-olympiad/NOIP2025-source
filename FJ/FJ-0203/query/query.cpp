#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=1e5+5;
int n,a[N],sum[N],t[N],k[N],Q,l,r;
priority_queue<pair<int,int> > q;
vector<int> v[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++) cin >> a[i],sum[i]=sum[i-1]+a[i];
	if(n<=4000){
		for(int len=1;len<=n;len++){
			for(int i=1;i<=n;i++){
				int j=min(i+len-1,n);
				t[i]=sum[j]-sum[i-1];
				if(j==i+len-1) q.push(make_pair(t[i],i));
				while(q.top().second<i-len+1) q.pop();
				v[len].push_back(q.top().first);
			}
			while(!q.empty()) q.pop();
		}
		cin >> Q;
		while(Q--){
			cin >> l >> r;
			for(int i=1;i<=n;i++) k[i]=-1e18;
			for(int i=l;i<=r;i++) for(int j=1;j<=n;j++) k[j]=max(v[i][j-1],k[j]);
			ull ans=0;
			for(int i=1;i<=n;i++){
				ull t=i*k[i];
				ans^=t;
			}
			cout << ans << "\n";
		}
		return 0;
	}
	for(int len=1;len<=35;len++){
		for(int i=1;i<=n;i++){
			int j=min(i+len-1,n);
			t[i]=sum[j]-sum[i-1];
			if(j==i+len-1) q.push(make_pair(t[i],i));
			while(q.top().second<i-len+1) q.pop();
			v[len].push_back(q.top().first);
		}
		while(!q.empty()) q.pop();
	}
	cin >> Q;
	while(Q--){
		cin >> l >> r;
		for(int i=1;i<=n;i++) k[i]=-1e18;
		if(l==r){
			for(int i=1;i<=n;i++){
				int j=min(i+l-1,n);
				t[i]=sum[j]-sum[i-1];
				if(j==i+l-1) q.push(make_pair(t[i],i));
				while(q.top().second<i-l+1) q.pop();
				k[i]=q.top().first;
			}
			while(!q.empty()) q.pop();
		}else if(r<=34){
			for(int i=l;i<=r;i++) for(int j=1;j<=n;j++) k[j]=max(v[i][j-1],k[j]);
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			ull t=i*k[i];
			ans^=t;
		}
		cout << ans << "\n";
	}
	return 0;
}
/*
PITY.
*/
