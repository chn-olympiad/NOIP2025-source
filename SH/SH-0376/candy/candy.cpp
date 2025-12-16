#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,x[N],y[N];
int mn=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(i==1) mn=x[i]+y[i];
		else mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	int ans=(m/mn)*2,tot=0;
	for(int i=1;i<=n;i++){
		tot+=x[i];
		ans=max(ans,((m-tot)/mn)*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}
