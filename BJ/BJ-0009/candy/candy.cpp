#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
ll n,m,a[2][100010];
vector<ll>v;
int main(){
	cin.tie(0)->sync_with_stdio(0);
	fre("candy");
	cin>>n>>m;ll ans=0,tmp=0;
	for(int i=1;i<=n;++i)cin>>a[0][i]>>a[1][i],v.push_back(i);
	sort(v.begin(),v.end(),[](const int x,const int y){return a[0][x]<a[0][y];});
	ll lz=1e18,id=0;
	for(int i=1;i<=n;++i)if(a[0][i]+a[1][i]<lz)lz=a[0][i]+a[1][i],id=i;
	ans=m/lz*2+(m%lz>=a[0][id]);
	for(auto i:v){
		m-=a[0][i],++tmp;
		ans=max(ans,m/lz*2+(m%lz>=a[0][id])+tmp);
	}
	cout<<ans<<'\n';
	return 0;
}