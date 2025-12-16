#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5,inf=2e9;
#define llg long long
int n; llg m;
int x[N],y[N];
llg pre,minL,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("candy7.in","r",stdin);
	cin>>n>>m; 
	for(int i=1; i<=n; i++) cin>>x[i]>>y[i];
	minL=inf;
	for(int i=1; i<=n; i++){
		minL=min(minL,1ll*x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans=(m/minL)*2;
	for(int i=1; i<=n; i++){
		pre+=x[i];
		ans=max(ans,((m-pre)/minL)*2+i);
	}
	cout<<ans<<"\n";
}
