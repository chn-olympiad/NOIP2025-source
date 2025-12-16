#include<bits/stdc++.h>
using namespace std;using ll=long long;
ll rd(ll x=0,char c=getchar()){int f=1;while(!isdigit(c))f=(c^'-'?1:-1),c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return x*f;}
const int N=1e5+5;
int n;
ll m,x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd(),m=rd();
	ll mn=1e18;
	for(int i=1;i<=n;i++)x[i]=rd(),y[i]=rd(),mn=min(mn,x[i]+y[i]);
	sort(x+1,x+1+n);
	ll ans=0,s=0;
	for(int i=0;i<=n;i++){
		s+=x[i];
		if(s>m)break;
		ans=max(ans,i+(m-s)/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}
