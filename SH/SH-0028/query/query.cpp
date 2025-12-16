#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const ll N=5e4+9;
ll n,qq,a[N],s[N],p[N],q[N],res[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(ll i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	scanf("%lld",&qq);
	for(ll i=1;i<=qq;i++){
		ll L,R;
		scanf("%lld %lld",&L,&R);
		for(ll i=1;i<=n-L+1;i++) p[i]=s[i+L-1]-s[i-1];
		q[1]=1;
		res[1]=p[1];
		ll l=1,r=1;
		for(ll i=2;i<=n;i++){
			//cout<<i<<endl;
			while(l<=r&&q[l]<i-L+1) l++;
			if(i<=n-L+1){
				while(l<=r&&p[i]>=q[r]) r--;
				q[++r]=i;
			}
			//cout<<l<<" "<<r<<endl;
			res[i]=p[q[l]];
		}
		ull ans=0;
		for(ll i=1;i<=n;i++){
			//cout<<i<<" "<<res[i]<<endl;
			ull x=(1<<64)+i*res[i];
			ans=ans^x;
		}
		cout<<ans<<endl;
	}
	return 0;
}
