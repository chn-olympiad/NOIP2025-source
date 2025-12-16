#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+10;
long long read(){
	long long k=0,f=1;char c='0'-1;
	while(c<'0'||c>'9'){
		if(c=='-')f*=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
long long n,m,x[N],y[N],pairbuy=2e9+7,ans=0,pos,buy;
int main(){
	//冷静下来  我相信你
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(long long i=1;i<=n;i++){
		x[i]=read();y[i]=read();
		if(x[i]+y[i]<pairbuy){
			pairbuy=x[i]+y[i];
		}
	}
	sort(x+1,x+n+1);
	ans=max(ans,2*(m/pairbuy));
	for(long long i=1;i<=n;i++){
		buy+=x[i];
		if(buy>m)break;
		ans=max(ans,i+2*((m-buy)/pairbuy));
	}
	cout<<ans<<" ";
	return 0;
}
