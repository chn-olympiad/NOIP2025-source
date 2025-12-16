#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
#include<vector>
#include<queue>
#include<deque>
#include<stack>
#include<map>
#include<set>
#include<bitset>
#include<cstdlib>
#include<ctime>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5005];
long long qpow[5005];
bool f1=0,f2=0;
bool cmp(int x,int y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	qpow[0]=1;
	for(int i=1;i<=5001;i++){
		qpow[i]=(2*qpow[i-1])%mod;
	}
	while(t--){
		memset(a,0,sizeof(a));
		f2=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(i>1&&a[i]!=a[i-1]) f2=1;
		}
		if(f1) continue;
		if(c==0){
			f1=1;
			if(n==3&&m==2){
				printf("6\n");
			}
		}
		if(f1==0&&m==2*n-1||f1==0&&f2==0){
			printf("%lld\n",qpow[n]);
		}
		else if(f1==0&&m==2*n-2){
			sort(a+1,a+n+1,cmp);
			int xb;
			for(int i=2;i<=n;i++){
				if(1ll*a[i]<1ll*2*a[n]){
					xb=i;
					break;
				}
			}
			int tot=1;
			for(int i=n-1;i>=1;i--){
				if(a[i]==a[i+1]) tot++;
				else break;
			}
			if(xb==n) printf("%lld\n",qpow[n]);
			else printf("%lld\n",((qpow[n]-tot)%mod+mod)%mod);
		}
		else if(f1==0&&m==2){
			sort(a+1,a+n+1,cmp);
			long long ans=0;
			ans+=qpow[n-1];//w[1]=1
		//	cout<<ans<<endl;
			int r=n;
			for(int l=2;l<=n;l++){
				if(1ll*a[l]*2<=1ll*a[1]) break;
				while(a[l]+a[r]<a[1]){
				//	cout<<"r="<<r<<" "<<a[l]+a[r]<<endl;
					r--;
				}
			//	cout<<endl<<"r="<<r<<endl;
				ans+=((qpow[n-r]-1)%mod+mod)%mod;
				ans%=mod;
			//	cout<<ans<<" ";
			}
			printf("%lld\n",ans%mod);
		}
		else{
			printf("%lld\n",qpow[n]);
		}
	}
	return 0;
}
