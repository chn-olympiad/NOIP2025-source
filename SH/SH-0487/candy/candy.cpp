#include<bits/stdc++.h>
#define ll long long
using namespace std;
char c;
ll n,m,x[100010],y[100010],minn=1e12,minx,idx,ans,ansb,sum[100010],maxn;
ll read(){
	ll _a=0,_ne=1;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')_ne=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		_a=(_a<<1)+(_a<<3)+(c^48);
		c=getchar();
	}
	return _a*_ne;
}
void write(ll _a){
	if(_a<0){
		putchar('-');
		_a=-_a;
	}
	if(_a>=10)write(_a/10);
	putchar(_a%10+'0');
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		x[i]=read();
		y[i]=read();
		if(x[i]+y[i]<minn){
			minn=x[i]+y[i];
			idx=i;
		}
		if(x[i]+y[i]==minn&&x[i]<x[idx]){
			idx=i;
		}
	}
	minx=x[idx];
	ans=(m/minn)*2;
	ansb=ans;
	m%=minn;
	maxn=max(maxn,ans);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+x[i];
	}
	for(int i=1;i<=n;i++){
		sum[i]-=m;
		if(sum[i]<=0){
			maxn=max(ans+i,maxn);
			continue;
		}
		ans=ansb;
		ans-=(sum[i]/minn)*2;
		sum[i]%=minn;
		if(sum[i]>0){
			sum[i]-=y[idx];
			ans--;
			if(sum[i]>0){
				sum[i]-=minx;
				ans--;
			}
		}
		maxn=max(maxn,ans+i);
	}
	write(maxn);
	return 0;
}
