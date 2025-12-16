#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+10;
const long long INF=0x3f3f3f3f,INFLL=0x3f3f3f3f3f3f3f3fll;
int n,m,ans,minz,x[MAXN],y[MAXN],z[MAXN],s[MAXN];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cin.tie(0);
	cin>>n>>m;
	minz=INFLL;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		minz=min(minz,z[i]);
	}
	sort(x+1,x+n+1);
	ans=0;
	for(int i=1;i<=n;i++) s[i]=s[i-1]+x[i];
	for(int i=0;i<=n;i++){
		if(m<s[i]) break;
		ans=max(ans,(m-s[i])/minz*2+i);
	}
	cout<<ans<<"\n";
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7 
2 3
3 1 
*/
