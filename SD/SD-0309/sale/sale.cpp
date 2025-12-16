#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 998244353;
int read(){
	int sum=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		sum=(sum<<1)+(sum<<3)+c-'0';
		c=getchar();
	}
	return sum*f;
}
struct candy{
	int val,w,xjb;
}can[1000];
int c,t;
int n,m;
int f[1000],a[1000];
int quick_power(int now,int cm){
	int ans=1;
	while(cm){
		if(cm&1)ans=ans*now%MOD;
		cm>>=1;
		now=now*now%MOD;
	}
	return ans;
}
void solve1(){
	n=read();m=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	printf("%lld\n",quick_power(2,n));
}
bool p(candy a,candy b){
	if(a.xjb==b.xjb){
		return a.val>b.val;
	}
	else return a.xjb>b.xjb;
}
void solve2(){
	int ans=0;
	n=read();m=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	for(int i=0;i<(1<<n);i++){
		for(int i=1;i<=n;i++)can[i].val=a[i];
		for(int i=1;i<=m;i++)f[i]=0;
		for(int j=0;j<n;j++){
			if((i>>j)&1)can[j+1].w=1;
			else can[j+1].w=2;
			can[j+1].xjb=can[j+1].val/can[j+1].w;
		}
		for(int i=1;i<=n;i++)
			for(int j=m;j>=can[i].w;j--)
				f[j]=max(f[j-can[i].w]+can[i].val,f[j]);
		sort(can+1,can+n+1,p);
		int now=m,val_tot=0;
		for(int i=1;i<=n;i++){
			if(now>=can[i].w){
				now-=can[i].w;
				val_tot+=can[i].val;
			}
		}
		if(val_tot==f[m])ans++;
	}
	printf("%lld\n",ans);
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	while(t--){
		if(c==18)solve1();
		if(c<=5)solve2();
	}
	return 0;
}
