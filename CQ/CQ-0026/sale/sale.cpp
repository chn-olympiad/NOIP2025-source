#include<bits/stdc++.h>
#define ll long long
#define eb emplace_back
#define mk make_pair
#define N 5009
using namespace std;
inline char nc(){static char buf[1<<20],*p=buf,*q=buf;return p==q&&(q=(p=buf)+fread(buf,1,1<<20,stdin),p==q)?EOF:*p++;}
inline ll rd(){bool f=0;char ch=nc();ll res=0;while(ch<'0'||ch>'9')f|=(ch=='-'),ch=nc();while(ch>='0'&&ch<='9')res=res*10+ch-'0',ch=nc();return f?-res:res;}
const int mod=998244353;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=1ll*ans*a%mod;
		a=1ll*a*a%mod,b>>=1;
	}
	return ans;
}
int c,t,n,m,a[N],p[N],C[N][N],D[N][N],tp[N];
inline bool cmp(int x,int y){return a[x]==a[y]?x<y:a[x]>a[y];}
inline bool cmp1(int x,int y){int v1=a[x]*tp[y],v2=a[y]*tp[x];if(v1!=v2)return v1>v2;if(a[x]!=a[y])return a[x]>a[y];return x<y;}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale6.in","r",stdin);
//	freopen("Mikoto.txt","w",stdout);
	C[0][0]=1;for(int i=1;i<=5000;i++){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++)C[i][j]=C[i-1][j]+C[i-1][j-1],(C[i][j]>=mod)&&(C[i][j]-=mod); 
	}
	D[0][0]=1;
	for(int i=1;i<=5000;i++){
		D[i][0]=1;
		for(int j=1;j<=i;j++)D[i][j]=C[i][j]+(j>=2?D[i][j-2]:0),(D[i][j]>=mod)&&(D[i][j]-=mod);
	}
	c=rd(),t=rd();
	while(t--){
		n=rd(),m=rd();
		for(int i=1;i<=n;i++)a[i]=rd(),p[i]=i;
		sort(p+1,p+n+1,cmp);p[n+1]=0;
		int ans=0;
		for(int i=1;i<=n;i++){
			int l=0,r=0;
			for(int j=i+1;j<=n+1;j++){

				int s1=0,s2=0,s3=0;
				while(l+1<i&&a[p[l+1]]>=a[p[i]]*2)l++;
				while(r+1<i&&a[p[r+1]]>a[p[i]]+a[p[j]])r++;
				s1=l,s2=max(r-l,0),s3=i-1-r;
				int mul=ksm(2,max(0,n-j));
				int sum=0;
				for(int x=max(2*s1+2-m,0);x<=s1;x++){
					for(int y=0;y<=min(s2,m-2-2*s1+x);y++){
						int lim=m-2-2*s1+x-y;
						int L=m-2-2*s1+x+y-2*s2+1;
						if((L&1)!=(lim&1))L++;
						if(L>min(s3,lim))continue;
						int R=min(s3,lim);if((R&1)!=(lim&1))R--;
						int res=D[s3][R]-(L>=2?D[s3][L-2]:0);
						sum=(sum+1ll*C[s1][x]*C[s2][y]%mod*res)%mod;
					}
				}
				ans=(ans+1ll*sum*mul)%mod;
			}
		}
		(ans<0)&&(ans+=mod);
		ans=ksm(2,n)-ans;(ans<0)&&(ans+=mod);
		printf("%d\n",ans);
	}
	return 0;
}
