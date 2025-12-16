#include<bits/stdc++.h>
#define Pii pair<int,int>
#define fi first
#define se second
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	return x*f;
}
const int N=1e5+5;
int n;
Pii a[N];
ll m,mn=1e18; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i].fi=read();a[i].se=read();
		if(a[i].fi+a[i].se<mn){
			mn=a[i].fi+a[i].se;
		}
	}
	sort(a+1,a+n+1);
	int r=n;
	for(int i=1;i<=n;i++){
		if(a[i].fi*2>mn){
			r=i-1;break;
		}
	}
	ll sum=0,res=r;
	for(int i=1;i<=r;i++) sum+=a[i].fi;
	if(sum>m){
		for(int i=r;i>=1;i--){
			sum-=a[i].fi;--res; 
			if(sum<=m) break;
		}
		printf("%lld",res);
	}else{
		ll s0=sum,r0=res,ans=0;
		ans=max(ans,r0+((m-s0)/mn)*2);
		if(res){
			ans=max(ans,r0-1+((m+a[res].fi-s0)/mn)*2);
		}
		if(res<n){
			ans=max(ans,r0+1+((m-a[res+1].fi-s0)/mn)*2);
		}
		printf("%lld",ans);
	}
	return 0;
}
/*

*/
