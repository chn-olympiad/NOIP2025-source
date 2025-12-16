#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 2e5 + 10;
const int inf = 0x3f3f3f3f3f3f3f3f;
template<typename T>
inline void qmin(T &x,T y){
	x=min(x,y);
}
template<typename T>
inline void qmax(T &x,T y){
	x=max(x,y);
}
int n,m;
int x[N],y[N];
int mn=inf;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) 
		cin>>x[i]>>y[i],qmin(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	int r=0;
	while(r<n&&x[r+1]<=m) r++,m-=x[r];
	int ans=0;
	while(r>1&&x[r]+x[r-1]>mn) m+=x[r]+x[r-1],r-=2,ans+=2,m-=mn;
	ans+=m/mn*2;
	m%=mn;
	while(x[r+1]<=m) r++,m-=x[r];
	cout<<ans+r;
	return 0;
}
