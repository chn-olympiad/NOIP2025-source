#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
inline int add(int x,int y){
	return x+y>=mod?x+y-mod:x+y;
}
inline int del(int x,int y){
	return x-y<0?x-y+mod:x-y;
}
int c,T,n,m,C[N][N],Pow[N],a[N],pos[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<N;++i){
		C[i][0]=1;
		for(int j=1;j<=i;++j)C[i][j]=add(C[i-1][j-1],C[i-1][j]);
	}
	Pow[0]=1;
	for(int i=1;i<N;++i)Pow[i]=2ll*Pow[i-1]%mod;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		if(c==18){
			printf("%d\n",Pow[n]);
			continue;
		}
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		/*if(c==19||c==20){
			for(int i=1;i<=n;++i){
				pos[i]=0;
				while(a[pos[i]+1]>a[i])++pos[i];
			}
			int ans=0;
			for(int i=1;i<=n&&i<=m;++i){
				if((m-i)&1){
					int num=(m-i)/2;
					for(int j=i;j<=n;++j){
						if(num+1<=j-i){
							
						}
					}
				}
			}
		}*/
		int ans=0;
		for(int i=1;i<=n;++i){
			int p=0;
			while(a[p+1]>=a[i]*2)++p;
			int u=i+1;
			for(int v=1;v<i-p;++v){
				while(u<=n&&a[i]+a[u]>=a[p+v])++u;
				pos[v]=u;
			}
			for(int j=0;j<=p;++j){
				for(int k=0;k<min(i-p,min(m-1+j-2*p,2*i-1-m-j));++k){
					int num=m-1-j-2*(p-j)-k;
					if(num&1){
						num>>=1;
						for(int v=1;v<i-p;++v){
							u=pos[v];
							if(num<v&&k-(v-1-num)>=0&&a[i]<a[p+v]){
								int res=1;
								if(u<=n)res=Pow[n-u+1];
								ans=add(ans,1ll*C[p][j]*C[v-1][num]%mod*C[i-p-1-v][k-(v-1-num)]%mod*res%mod);
							}
						}
					}
				}
			}
		}
		printf("%d\n",del(Pow[n],ans));
	}
}
