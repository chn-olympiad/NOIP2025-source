#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long a=0;char c;
	while(!isdigit(c=getchar()));
	do{a=a*10+(c^48);}while(isdigit(c=getchar()));
	return a;
}
int n;
long long m;
int x[100010];
int mnd=INT_MAX;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;++i)x[i]=read(),mnd=min(mnd,x[i]+(int)read());
	sort(x+1,x+n+1);
	int j=1;
	long long ans=0;
	for(;j<=n&&m>=0;++j)m-=x[j],++ans;
	--j;
	if(m<0)m+=x[j--],--ans;
	while(1){
		ans+=m/mnd*2;
		m%=mnd;
		if(j&&m+x[j]>=mnd)m+=x[j--],--ans;
		else if(j>1&&x[j]+x[j-1]>=mnd)m+=x[j]+x[j-1],j-=2,ans-=2;
		else break;
	}
	printf("%lld\n",ans);
	return 0;
}
