#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mid (l+r+1)/2
const int N=1e5+5;
int mcost=3e18; 
int n,m;
int x[N],y[N];
int ans;
int qzh;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mcost=min(mcost,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	for (int i=0;i<=n;i++){
		qzh=qzh+x[i];
		ans=max(ans,i+(m-qzh)/mcost*2);
	}
	cout<<ans;
}//11minAµôT1 
