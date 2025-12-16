#include <iostream>
#include <stdio.h>
#include <algorithm>
using namespace std;
#define int long long

int n,m;
int x[100010];
int y[100010];
int canw2[100010];
int canw1[100010];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		canw2[i]=x[i]+y[i];
		canw1[i]=x[i];
	}
	sort(canw2+1,canw2+1+n);
	sort(canw1+1,canw1+1+n);
	int ans=m/canw2[1]*2;
	int pfsum=0;
	for(int i=1;i<=n;i++){
		pfsum+=canw1[i];
		if(pfsum>m)break;
		ans=max(ans,i+(m-pfsum)/canw2[1]*2);
	}
	cout<<ans<<endl;
	return 0;
}
