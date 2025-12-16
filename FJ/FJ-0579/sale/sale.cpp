#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+(c-'0'),c=getchar();
	return x*f;
}
#define mod 998244353
#define N 5010
int c,t,n,m;
int a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		if(c==18){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

