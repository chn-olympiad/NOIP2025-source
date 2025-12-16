//
#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define rop(i,a,b) for(int i=a;i<b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define por(i,a,b) for(int i=a;i>b;i--)
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
typedef long double ld;
using namespace std;
int n,m,x[100005],y[100005],a[100005],qzh[100005],mn=0x3f3f3f3f3f3f3f3f,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	rep(i,1,n){
		cin>>x[i]>>y[i];
		a[i]=x[i];
		mn=min(mn,x[i]+y[i]);
	}
	sort(a+1,a+n+1);
	ans=(m/mn)*2;
	rep(i,1,n){
		qzh[i]=qzh[i-1]+a[i];
		if(m<qzh[i])
			continue;
		int res=i,now=m-qzh[i];
		res+=(now/mn)*2;
		ans=max(ans,res);
	}
	cout<<ans;
	return 0;
}
/*

*/

