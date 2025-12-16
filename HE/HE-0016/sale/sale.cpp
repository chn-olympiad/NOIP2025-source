#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5e3+10,mod=998244353;
//bool A;
int n,m,f[N][2*N],a[N];LL pw[N];
bool cmp(int a,int b){return a>b;}
//bool B;
int main(){
//	cerr<<fabs(&B-&A)/1024/1024<<"\n";
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int c,T;cin>>c>>T;
	n=5e3;f[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=2;j<=2*i;j++)f[i][j]=(f[i-1][j-2]+f[i-1][j-1])%mod;
		f[i][1]=f[i-1][0];
	}
	pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*2%mod;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n,cmp);
		LL ans=pw[n];
		for(int i=1;i<=n;i++){
			int tot=0,I=n+1;
			for(int j=i+1;j<=n;j++){
				if(a[j]*2>a[i])tot++;
				else {I=j;break;}
			}
			LL cnt=0,op=1,r=I;
			for(int j=i+tot;j>=1;j--){
				if(j==i){op=0;continue;}
				while(r<=n&&a[i]-a[j]<=a[r])r++;
				if(m-1-cnt+max(0,j-i-1)-1<=2*(j-op-1)){
					ans-=f[j-op-1][m-1-cnt+max(0,j-i-1)-1]*(pw[n-r+1]-1+(a[j]<a[i]))%mod;
					ans=(ans+mod)%mod;
				}
				if(j<i)cnt+=2;			
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

*/
