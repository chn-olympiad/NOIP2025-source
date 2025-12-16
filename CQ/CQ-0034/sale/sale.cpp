#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ui unsigned int
using namespace std;
namespace Yukina{
	inline int read(){
		int ans=0,w=1;
		char ch=getchar();
		while(ch<48||ch>57){
			if(ch=='-')w=-1;
			ch=getchar();
		}
		while(ch>=48&&ch<=57){
			ans=(ans<<1)+(ans<<3)+ch-48;
			ch=getchar();
		}
		return w*ans;
	}
	const int mod=998244353;
	int n,m;
	int a[5005];
	int f[5005][10005];
	int P2[5005];
	int C[5005][5005];
	int main(){
		int CC=read(),T=read();
		P2[0]=1;
		for(int i=1;i<=5000;i++)P2[i]=P2[i-1]*2%mod;
		for(int i=0;i<=5000;i++){
			C[i][0]=1;
			for(int j=1;j<=i;j++)C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod; 
		}
		f[0][0]=1;
		for(int i=1;i<=5000;i++){
			for(int j=10000;j>=0;j--){
				if(j>=1)f[i][j]=(f[i][j]+f[i-1][j-1])%mod;
				if(j>=2)f[i][j]=(f[i][j]+f[i-1][j-2])%mod;
			}
		}
		while(T--){
//			cerr<<T<<'\n';
			n=read(),m=read();
			for(int i=1;i<=n;i++)a[i]=read();
			sort(a+1,a+1+n);
//			for(int i=1;i<=n;i++)cerr<<a[i]<<' ';
//			cerr<<'\n';
			ll ans=0;
			for(int i=1;i<=n;i++){
				int pos=lower_bound(a+1,a+1+n,2*a[i])-a;//在这之后的，不管取 1，2 都能在 ai 上面
				//[i+1,pos-1] 只有选 1 才能到上面，[1,i-1] 选什么都在下面 
				//在 [i+1,pos-1] 中钦定一个选 2，计算贡献 
				int cnt=pos-1-i;
				int wz=0;
				for(int j=i+1;j<pos;j++){//枚举一下下一个
					if(a[j]==a[i])continue;
					ll calc=0;
//					int hv=pos-j-1;
					while(wz<=n&&a[wz+1]<a[j]-a[i])++wz;
//					int wz=lower_bound(a+1,a+1+n,a[j]-a[i])-a-1;
					for(int k=max((m-1)-(j-i),0);k<=min(2*(n-j),m-2);k++){
						calc=(calc+1ll*f[n-j][k]*C[j-i-1][m-2-k]%mod)%mod;
					}
//					cerr<<i<<' '<<j<<' '<<calc<<' '<<wz<<'\n';
					ans=(ans+calc*P2[wz]%mod)%mod;
				}
			}
			
			
			cout<<(P2[n]-ans+mod)%mod<<'\n';
			
			//clear
		}
		return 0;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	return Yukina::main();
}
//294MB
/*
0 1
3 2
1 3 5
*/
