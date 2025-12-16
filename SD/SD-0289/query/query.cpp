#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
const int N=5e4+10;
int n,_,lastl=-1,lastr=-1;
ll a[N],s[N];
ull ans;
void solve(){
	int l,r;
	scanf("%d%d",&l,&r);
	if(l==lastl&&r==lastr){
		printf("%llu\n",ans);
		return;
	}
	ans=0;
	lastl=l,lastr=r;
	for(int i=1;i<=n;i++){
		ll mx=-9e18;
		for(int len=l;len<=r;len++){
			for(int j=max(1,i-len+1);j+len-1<=n&&j<=i;j++){
				int lll=j,rrr=j+len-1;
				mx=max(mx,s[rrr]-s[lll-1]);
			}
		}
		ans^=(ull)(i*mx);
	}
	printf("%llu\n",ans);
	return;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&_);
	while(_--){
		solve();
	}
	return 0;
}
