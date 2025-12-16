#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const i64 maxn=1e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	i64 n,m;
	cin>>n>>m;
	vector<i64>x(n+1),y(n+1);
	i64 minz=maxn;
	for(i64 i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<minz)minz=x[i]+y[i];
	}
	sort(x.begin(),x.end());
	vector<i64>s(n+1);
	for(i64 i=1;i<=n;i++){
		s[i]=x[i]+s[i-1];
	}
	i64 mx=0;
	for(i64 i=0;i<=n;i++){
		i64 ans=i;
		ans+=(m-s[ans])/minz*2;
		mx=max(mx,ans);
	}
	cout<<mx;
	return 0;
}                    