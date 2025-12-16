#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
const int N=1e5+100;
int n,m,ans;
vector<int>c,q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		q.pb(x+y),c.pb(x);
	}
	sort(c.begin(),c.end());
	sort(q.begin(),q.end());
	ans=((m/q[0])<<1);
	for(int i=0,t=0;i<n;i++){
		if(m>=c[i]){
			t++;m-=c[i];
			ans=max(ans,t+((m/q[0])<<1));
		}else break;
	}
	cout<<ans;
	return 0;
}
