#include<bits/stdc++.h>
using namespace std;
#define fio(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define tio(x) freopen(x"in.txt","r",stdin),freopen(x"out.txt","w",stdout)
#define cio() ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using ll=long long;
const int N=1e5+10;
int n;
ll m;
ll a[N],b[N];
ll ans;
int main(){
//	tio("1");
	fio("candy");
	cio();
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		int x,y;
		cin>>x>>y;
		a[i]=x+y;
		b[i]=x;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	ans=m/a[1]*2;
	ll sum=0;
	for(int i=1;i<=n;++i){
		sum+=b[i];
		ll rm=m-sum;
		ans=max(ans,rm/a[1]*2+i);
	}
	cout<<ans;
	return 0;
}
