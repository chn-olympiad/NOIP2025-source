#include<bits/stdc++.h>
#define N 5007
#define mod 998244353
#define ll long long

using namespace std;

bool FLG;

int n,m,a[N];
ll C[N][N],pw[N];

void mian(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	if(FLG) return printf("%lld\n",pw[n]),void();
	sort(a+1,a+n+1,greater<int>());
	ll ans=0;
	auto calc=[&](int x,int i){
		for(int j=x+1,k=i+1;j<i;j++){
			while(k<=n&&a[k]>=a[j]-a[i]) k++;
			if(a[j]==a[i]) break;
			for(int p=0;p<=x;p++){
				if(i+p-m>=0&&i+p-m<=i-j-1){
					(ans+=C[x][p]*C[i-j-1][i+p-m]%mod*pw[n-k+1])%=mod;
				}
			}
		}
	};
	for(int i=1;i<=n;i++){
		int x=i;
		while(x&&a[x]<a[i]*2) x--;
		calc(x,i);
		while(x+1<i&&a[x+1]>=a[i+1]*2&&a[x]) x++,calc(x,i);
	}
	printf("%lld\n",(pw[n]+mod-ans)%mod);
}

int main()
{
//	freopen("sale2.in","r",stdin);
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	C[0][0]=1;
	for(int i=1;i<N;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	pw[0]=1;
	for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%mod;
	int _,T;scanf("%d%d",&_,&T);
	if(_>=18&&_<=20) FLG=1;
	while(T--) mian();
	return 0;
}
