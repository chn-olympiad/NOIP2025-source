#include<iostream>
#include<cstdio>
#include<algorithm>
//#define debug
using namespace std;
typedef long long ll;
const int N=1e5+1e1;
int n;
ll m;
struct cand{
	int x,y;
	ll z;
}a[N];

void sA();
bool cmp(cand a,cand b){
	if(a.z==b.z) return a.x<b.x;
	return a.z<b.z;
}
bool cmp2(cand a,cand b){
	return a.x<b.x;
}
int main(){
	std::ios::sync_with_stdio(false);
	#ifndef debug
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	#endif
	#ifdef debug
	freopen("candy4.in","r",stdin);
	freopen("candy4.out","w",stdout);
	#endif
	cin>>n>>m;
	bool fla=1;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+0ll+a[i].y;
		if(a[i].x!=a[i].y) fla=0;
	}
	if(fla){sA();return 0;}
	sort(a+1,a+1+n,cmp);
	ll ans=(m/a[1].z)<<1ll;
	m%=a[1].z;
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n&&m-a[i].x>=0;++i){
		m-=a[i].x;
		ans++;
	}
	cout<<ans<<'\n';
	return 0;
}
void sA(){
	int minn=2147483647;
	for(int i=1;i<=n;++i)
		minn=min(minn,a[i].x);
	cout<<m/((ll)(minn))<<'\n';
	return;
}
