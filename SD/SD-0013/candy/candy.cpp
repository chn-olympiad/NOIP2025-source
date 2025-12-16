#include<bits/stdc++.h>
#define ll long long 
using namespace std;

inline ll read(){
	ll s=0,k=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=(s<<3)+(s<<1)+(c^48);
		c=getchar();
	}
	return s*k;
}

const int N=1e5+5;
int n;
ll m,a[N],b[N],c[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		b[i]=read();
		c[i]=a[i];
	}
	sort(c+1,c+1+n);
	for(int i=1;i<=n;i++) c[i]+=c[i-1];
	ll mn=1e18;
	for(int i=1;i<=n;i++) mn=min(mn,a[i]+b[i]);
	ll ans=0;
	for(int i=0;i<=n;i++) 
		if(c[i]<=m) ans=max(ans,i+(m-c[i])/mn*2);
	printf("%lld",ans);
	return 0;
}
