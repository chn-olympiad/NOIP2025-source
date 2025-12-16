#include<bits/stdc++.h>
using namespace std;
const int N=1e5+1;
int n,x[N],y,tar=2e9;
long long m,ans;
int main(){
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		tar=min(tar,x[i]+y);
	}
	sort(x+1,x+n+1);
	ans=(m/(1ll*tar))<<1;
	m%=(1ll*tar);
	for(int i=1;i<=n&&x[i]<=m;m-=x[i++])	ans++;
	cout<<ans;
	return 0;
}
