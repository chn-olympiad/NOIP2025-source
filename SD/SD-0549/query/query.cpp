#include<bits/stdc++.h>
#define int long long
#define fup(a,b,c,d) for(int a=b;a<=c;a+=d)
#define fsf(a,b,c,d) for(int a=b;a>=c;a-=d)
using namespace std;
const int N=1e5+10;
int n,q;
int a[N];
__int128 ksm(__int128 a,__int128 b){
	__int128 res=1;
	while(b){
		if(b&1)res=res*a;
		a=a*a;
		b>>=1;
	}
	return res;
} 
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	__int128 mod=ksm(2,64);
	fup(i,1,n,1)cin>>a[i];
	cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		unsigned long long ans=0;
		fup(i,1,n,1)ans^=(i*a[i]+mod)%mod;
		cout<<ans<<'\n';
	}
	return 0;
} 
