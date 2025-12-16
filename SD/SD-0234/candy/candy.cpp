#include <bits/stdc++.h>
#define pii pair<long long,long long>
#define fi first
#define se second
using namespace std;
const int N=1e5+5;
long long n,m;
pii mn;
pii p[N];
long long a[N],ans,val[2];
int op=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	mn.fi=0x7fffffff;
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>p[i].fi>>p[i].se;
		mn=min(mn,make_pair(p[i].fi+p[i].se,i));
		a[i]=p[i].fi;
	}
	val[0]=p[mn.se].fi,val[1]=p[mn.se].se;
	swap(a[mn.se],a[n]);
	sort(a+1,a+n);--n;
	for(long long i=1;i<=n;i++)a[i]+=a[i-1];
	long long ans=0;
	for(long long i=0,cnt=0;i<=m;i+=val[op],op=!op,++cnt){
		ans=max(ans,cnt+(upper_bound(a+1,a+1+n,m-i)-a-1));
	}
	cout<<ans;
	return 0;
}
