#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2*1e5,inf=1e16;
ll n,m;
struct node{
	ll a,b,c;
};
bool operator<(const node a,const node b){
	return a.c<b.c;
}
node f[N];
ll d[N];
ll mxs=inf;
ll cnt=0;
ll ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll t1,t2;
		cin>>t1>>t2;
		f[i].a=t1;
		f[i].b=t2;
		f[i].c=t1;
		ll ts=t1+t2;
		mxs=min(mxs,ts);
	}
	d[0]=m;
	sort(f+1,f+1+n);
	for(int i=1;i<=n;i++){
		if(f[i].c<=mxs && m-f[i].c>=0){
			m-=f[i].c;
			f[i].c=f[i].b;
			++cnt;
			d[cnt]=m;
		}
	}
	ans=0;
	m=0;
	sort(f+1,f+1+n);
	for(int i=0;i<=cnt;i++){
		ll ta,tm;
		ta=(d[i]/mxs)*2+i;
		tm=d[i]%mxs;
		if(ta>ans){
			ans=ta;
			m=tm;
		}
		else if(ta==ans && tm>m){
			ans=ta;m=tm;
		}
	}
	sort(f+1,f+1+n);
	for(int i=1;i<=n;i++){
		if(f[i].c<=m && m-f[i].c>=0){
			m-=f[i].c;
			++ans;
		}
	}
	cout<<ans<<endl;
	return 0;
} 
