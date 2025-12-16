#include<bits/stdc++.h>
using namespace std;
#define int __int128
const int N=5e4+10,M=110;
int a[N],sum[N],km[N];
void qr(int &x){
	char c;x=0;
	bool flag=0;
	while(c=getchar()){
		if(c=='-')flag=1;
		if(c==' '||c=='\n'){
			if(flag)x=-x;
			return;
		}
		else if(c>='0'&&c<='9')x=x*10+(c-'0');
	}	
}
void qw(int x){
	if(x<0)putchar('-'),x=-x;
	if(x)qw(x/10);
	if(x==0)return;
	putchar((x-(x/10)*10)+48);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,mod=1;qr(n);
	for(int i=1;i<=64;i++)mod*=2;
	for(int i=1;i<=n;i++)qr(a[i]),sum[i]=sum[i-1]+a[i];
	int q;qr(q);
	while(q--){
		memset(km,-0x3f,sizeof(km));
		int lj,rj;qr(lj);qr(rj);
		int ans=0;
		for(int i=1;i<=n-lj+1;i++){
			for(int j=i;j<=n&&j-i+1<=rj;j++)if(j-i+1>=lj){
				int p=sum[j]-sum[i-1];
				for(int k=i;k<=j;k++)km[k]=max(km[k],p);
			}
		}
		for(int i=1;i<=n;i++){
			ans=(ans^(i*km[i]))%mod;
			while(ans<0)ans+=mod;
		}
		qw(ans);
		printf("\n");
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
