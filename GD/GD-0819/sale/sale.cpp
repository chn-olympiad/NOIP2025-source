#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=998244353,N=5e4+10;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
int c,t;
int n,m,ans=1,cnt;
int a[N];
bool flag=1;
int minx=LONG_LONG_MAX,maxx=-1;
bool cmp(int A,int B){
	return A>B;
}
bool check(int x,int y){
	return (x*1.0)==(y*1.0)/2;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();m=read();ans=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			ans=(ans*2)%MOD;
			if(a[i]!=a[i-1]&&i>=2) flag=0;
		}
		sort(a,a+n+1,cmp);
		ans=1;
		for(int i=1;i<=n;i++){
			ans=(ans*2)%MOD;
		}
		if(m==2){
			int tar=1,cnt=0;
			while(1.0*a[tar]<(a[1]*1.0)/2) tar--;
			tar++;
			for(int i=1;i<=tar;i++){
				for(int j=i+1;j+1<=tar;j++){
					if(1.0*a[j]+1.0*a[j+1]<(a[i]*1.0)) cnt++;
					}
				}
			ans-=cnt;	
		}
		printf("%lld\n",ans);
	}
	return 0;
}
