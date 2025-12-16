#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,x[N],y[N];
long long m,ans,sum;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
	int minx=2e9;
	for(int i=1;i<=n;i++)minx=min(minx,x[i]+y[i]);
	sort(x+1,x+n+1);
	ans=m/minx*2;
	for(int i=1;i<=n;i++){
		sum+=x[i];
		ans=max(ans,(m-sum)/minx*2+i);
	}
	cout<<ans<<'\n';
}
