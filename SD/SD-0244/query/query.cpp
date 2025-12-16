#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
using namespace std;
int n,m,l,r;
long long mx,a[100001],s[100001],st[21][100001],p[5000001],lg2[5000001];
unsigned long long ans;
__int128 tmp,mod=(1ll<<62);
long long qy(int lf,int ri){
	if(lf>ri)return -2e18;
	int len=lg2[ri-lf+1];
	return max(st[len][lf],st[len][ri-p[len]+1]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	p[0]=1;
	for(int i=1;i<=20;i++){
		p[i]=p[i-1]*2;
		for(int j=p[i-1];j<p[i];j++){
			lg2[j]=i-1;
		}
	}
	for(int i=1;i<=n;i++)st[0][i]=s[i];
	for(int i=1;i<=20;i++){
		for(int j=1;j<=n-p[i]+1;j++){
			st[i][j]=max(st[i-1][j],st[i-1][j+p[i-1]]);
		}
	}
	mod*=4;
	scanf("%d",&m);
	while(m--){
		scanf("%d%d",&l,&r);
		ans=0;
		tmp=0;
		for(int i=1;i<=n;i++){
			tmp=i;
			mx=-2e18;
			for(int j=max(1,i-r+1);j<=i&&j<=n-l+1;j++){
				mx=max(mx,qy(min(n,max(i,j+l-1)),min(n,j+r-1))-s[j-1]);
			}
			tmp*=mx;
			tmp%=mod;
			tmp+=mod;
			tmp%=mod;
			ans^=tmp;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
