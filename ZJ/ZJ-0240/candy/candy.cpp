#include<bits/stdc++.h>
using ll=long long;
inline ll read(){
	ll X=0;char ch;bool f=0;
	do{ch=getchar();f|=(ch=='-');}while(!isdigit(ch));
	do{X=(X<<1)+(X<<3)+(ch^48);}while(isdigit(ch=getchar()));
	return f?-X:X;
}
const int N=1e5+5;
int n;
ll m,p[N],ans,minx=INT_MAX;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		ll x=read(),y=read();
		p[i]=x,minx=std::min(minx,x+y);
	}std::sort(p+1,p+n+1),ans=m/minx*2;
	for(int i=1;i<=n&&p[i]<=m;i++) m-=p[i],ans=std::max(ans,m/minx*2+i);
	printf("%lld\n",ans);
	return 0;
}