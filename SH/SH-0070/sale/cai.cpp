#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define int long long
using namespace std;
const int N=5e3+5;
int n,c,m;
struct node{
	int dat,rk,tag;
}a[N];

bool cmp(node x,node y){
	return (x.dat==y.dat)?(x.rk<y.rk):(x.dat<y.dat);
}
void solve(){
	cin>>n>>m;
	rep(i,1,n)cin>>a[i].dat,a[i].rk=i;
	sort(a+1,a+n+1,cmp);
	int s=0;
	int ans=1;
	rep(i,1,n)
		ans=(ans*2)%998244353;
	//if(a[1].dat*2>a[2].dat)ans--;//||(a[1].dat*2==a[2].dat&&a[1].rk<a[2].rk)
	//cout<<a[1].dat<<' '<<a[2].dat<<' '<<a[3].dat<<endl;
	//cout<<ans<<endl;
	//if(a[1].dat==a[2].dat)cout<<ans<<endl;
	//else if(a[1].dat*2<=a[2].dat)cout<<ans-1<<endl;
	//else cout<<ans<<endl;
	rep(i,3,n)s+=a[i].dat;
	s+=a[1].dat;
	a[1].dat*=2;a[1].tag=1;
	sort(a+1,a+n+1,cmp);
	int ss=0;
	rep(i,2,n)
		if(a[i].tag)ss+=a[i].dat/2;
		else ss+=a[i].dat;
	if(ss!=s)ans--;
	cout<<ans<<endl;
}
signed main(){
	freopen("sale8.in","r",stdin);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int TEST=1;
	cin>>c>>TEST;
	while(TEST--)
		solve();
	return 0;
}
