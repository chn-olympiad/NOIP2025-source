#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m;
int x[N],y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	int w2=1e18;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		w2=min(w2,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	int ans=0,sum=0;
	for(int i=0;i<=n;i++){
		sum+=x[i];
		if(sum>m) break;
		ans=max(ans,i+2*(int)floor((double)(m-sum)/w2));
	}
	cout<<ans;
	return 0;
}
