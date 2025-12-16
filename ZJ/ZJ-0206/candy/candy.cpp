#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int x[200005],y[200005];
int N;
int c[200005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL),cout.tie(NULL);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		c[i]=x[i]+y[i];
	}
	sort(x+1,x+n+1);
	sort(c+1,c+n+1);
	int ans=0;
	int sum=0;
	for(int i=0;i<=n;i++){
		sum+=x[i];
		int num=(m-sum)/c[1]*2+i;
		ans=max(ans,num);
	}
	cout<<ans;
	return 0;
}