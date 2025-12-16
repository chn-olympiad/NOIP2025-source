#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return f*x;
} 
ll n,m,s[N],x[N],sum,ans,cnt,j;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
    	ll t=read(),k=read();
    	s[i]=t+k;
    	x[i]=t;
	}
	sort(s+1,s+n+1);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		x[i]+=x[i-1];
		if(x[i]<=m) j=i;
	}
	for(int i=1;i*s[1]<=m&&i<=n;i++){
		while(x[j]+s[1]*i>m) j--;
		ans=max(ans,j+2*i);
	}
	printf("%lld",ans);
	return 0;
}
