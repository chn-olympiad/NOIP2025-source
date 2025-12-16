#include<bits/stdc++.h>
#define int long long
#define x first
#define y second
using namespace std;
const int N=2e6+10,inf=0x3f3f3f3f,mod=1e9+7;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef long long ll;
/*

*/
int n,m,x[N],y[N],z[N],cnt;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i],z[i]=x[i]+y[i];
	sort(x+1,x+n+1); sort(z+1,z+n+1);
	cnt=m/z[1]*2;
	for(int i=1;i<=n;i++)
		m-=x[i],cnt=max(m/z[1]*2+i,cnt);
	cout<<cnt;
	return 0;
}
