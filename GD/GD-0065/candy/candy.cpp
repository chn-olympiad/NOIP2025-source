#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,mi=1e18,cnt,ans,x[100005],y[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>x[i]>>y[i],mi=min(mi,x[i]+y[i]);
	sort(x+1,x+1+n);
	for(int i=0;i<=n;++i){
		cnt+=x[i];
		if(cnt<=m)ans=max(ans,i+(m-cnt)/mi*2);
	}
	cout<<ans;
	return 0;
}/*
枚举有x个奇数，购买前x小的奇数和最小的（奇+偶） 
*/
