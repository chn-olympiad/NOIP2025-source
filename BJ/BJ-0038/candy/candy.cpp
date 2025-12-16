#include<bits/stdc++.h>
#define int long long
using namespace std;
using Pair=pair<int,int>;
constexpr int N=2e5+5,MAX=0x3fff'ffff'ffff'ffff;
template<typename T> ostream& operator<<(ostream &os,const vector<T> &vec){
	os<<'[';
	for(auto it=vec.begin();it!=vec.end();it++) (it==vec.begin()?os:os<<',')<<*it;
	return os<<']';
}
int n,m,a[N],S[N],b[N],min2=MAX;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],min2=min(min2,a[i]+b[i]);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) S[i]=S[i-1]+a[i];
	int ans=0;
	for(int i=0;i<=n;i++) if(S[i]<=m) ans=max(ans,i+((m-S[i])/min2)*2);
	cout<<ans<<'\n';
}