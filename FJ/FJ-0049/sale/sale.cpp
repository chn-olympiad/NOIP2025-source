#include<bits/stdc++.h>
using namespace std;
#define int long long
void dd(int &ss){
	ss=0;
	char ch=getchar();int ff=1;
	while(ch<'0'||ch>'9'){if(ch=='-')ff=-1;ch=getchar();}
	while('0'<=ch&&ch<='9')ss=ss*10+ch-'0',ch=getchar();
	ss*=ff;
}
const int N=5e3+5,mod=998244353;
int c,T,m,n,ans,a[N],pw[N];
int C[N][N];
int ppp(int x){
	int last=0,anss=0;
	for(int i=1;i<x;++i)
	if(a[i]*2<=a[x])last=i;
	int j=x;
	if(m-1-(n-x)<0)return 0;
	for(int i=0;i<=last;++i){
		int mul=1;
		if(i)mul=pw[i-1];
		while(j>last&&a[j]>=a[x]-a[i])--j;
		anss=(anss+mul*(C[n-last-1][min(n-last,m-1-(n-x))]-C[n-j-1][min(n-j,m-1-(n-x))]+mod)%mod)%mod;
	}
	return anss;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	dd(c),dd(T);
	pw[0]=1;
	for(int i=1;i<=5000;++i)pw[i]=pw[i-1]*2%mod;
	for(int i=0;i<=5000;++i)C[i][0]=1;
	for(int i=1;i<=5000;++i)
	for(int j=1;j<=i;++j)
	C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	while(T--){
		dd(n),dd(m);
		for(int i=1;i<=n;++i)dd(a[i]);
		sort(a+1,a+n+1);
		ans=0;
		for(int i=1;i<=n;++i)
		ans=(ppp(i)+ans)%mod;
		cout<<(pw[n]-ans+mod)%mod<<'\n';
	}
}
