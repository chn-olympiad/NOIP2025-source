//8:46 ok
#include<bits/stdc++.h>

#define _vc(_6,_5,_4,_3,_2,_1,_,...) _
#define _vc_(a...) _vc(a,6,5,4,3,2,1)
#define _ct(a,b) a##b
#define _ct_(a,b) _ct(a,b)
#define deb1(a) <<#a<<"="<<(a)<<"; "
#define deb2(a,b...) deb1(a)deb1(b)
#define deb3(a,b...) deb1(a)deb2(b)
#define deb4(a,b...) deb1(a)deb3(b)
#define deb5(a,b...) deb1(a)deb4(b)
#define deb6(a,b...) deb1(a)deb5(b)
#define deb(a...) cerr<<string(_dep*3,' ')<<"deb"<<__LINE__<<"|: " _ct_(deb,_vc_(a)) (a) <<endl
using namespace std;
uint32_t _dep;

#define int int64_t

const int maxn=1e5+10;

int n,m;
int min_2=1e18;
int a[maxn];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;++i){
		cin>>x>>y;
		a[i]=x;
		min_2=min(min_2,x+y);
	}
	sort(a+1,a+n+1);

	int ans=0;
	for(int i=0;i<=n;++i){
		a[i+1]+=a[i];
		ans=max(ans,i+(m-a[i])/min_2*2);
		// deb(i,a[i],min_2);
	}
	cout<<ans;
}