#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	ll x=0;
	char c=getchar();
	for(;(c<'0')||(c>'9');c=getchar());
	for(;('0'<=c)&&(c<='9');c=getchar()){
		x=(x<<1)+(x<<3)+(c-48);
	}
	return x;
}
ll a[100010],b[100010];
inline bool cmp(ll xx,ll yy){
	return xx<yy;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read();
	ll m=read(),mn=2e9,ans=0,sum=0;
	for(register int i=1;i<=n;++i){
		a[i]=read();b[i]=read();
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1,cmp);
	ans=(m/mn)*2ll;
	for(register int i=1;i<=n;++i){
		sum+=a[i];
		if(m<sum)break;
		ans=max(ans,((m-sum)/mn)*2ll+i);
	}
	printf("%lld",ans);
	return 0;
} 
