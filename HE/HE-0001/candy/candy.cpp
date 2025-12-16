#include"bits/stdc++.h"
using namespace std;
#define int long long
const int maxn = 1e5+10;
int n,m,b[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr);
	cin>>n>>m;
	int Mn=1e18;
	for(int i=1,x,y;i<=n;i++)
		cin>>x>>y,b[i]=x,Mn=min(Mn,x+y);
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++)
		b[i]+=b[i-1];
	int Ans=0;
	for(int i=0;i<=n;i++)
		if(b[i]<=m)
			Ans=max(Ans,i+(m-b[i])/Mn*2);
	cout<<Ans<<'\n';
}
