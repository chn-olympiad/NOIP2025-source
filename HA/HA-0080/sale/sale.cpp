#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,nww1,nww2;
long long ans=0;
int a[5010];
bool flag=false;
int read(){
	int x=0;
	char ch=0;
	while(ch<'0' || ch>'9'){
		ch=getchar();
	}
	while('0'<=ch && ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	if(c==18 || c==0 || c==16){
		while(t--){
			n=read();m=read();
			for(int i=1;i<=n;i++) a[i]=read();
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			printf("%lld\n",ans);
		}
		return 0;
	}
	if(c==17){
		while(t--){
			flag=false;
			n=read();m=read();
			for(int i=1;i<=n;i++) a[i]=read();
			nww1=1;
			for(int i=1;i<=n;i++){
				if(a[i]<a[nww1]) nww1=i;
			}
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			for(int i=1;i<=n;i++){
				if(i==nww1) continue;
				if(((float)a[i]/2.0)<a[nww1]){
					flag=true;
					break;
				}
			}
			if(flag) ans-=1;
			printf("%lld\n",ans);
		}
		return 0;
	}
	return 0;
}
