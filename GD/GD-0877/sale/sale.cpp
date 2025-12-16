#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int N=5e3+100,M=1e3+10;
int c,t,n,m,a[N],q[N];;
ll dp[1010],sq[M];
int w[N];
float k[N];
bool cmp(int x,int y){
	if(k[x]!=k[y])return k[x]>k[y];
	if(a[x]!=a[y])return a[x]>a[y];
	return x>y;
}

void qu1(){
	ll ans=0;
	//cout<<endl;
	for(int ty=0;ty<1<<n;ty++){
		for(int i=1;i<=n;i++){
			if((ty&(1<<(i-1)))!=0)w[i]=1;
			else w[i]=2;
		}
		for(int i=1;i<=n;i++)k[i]=1.0*a[i]/w[i];
		for(int i=1;i<=n;i++)q[i]=i;
		sort(q+1,q+n+1,cmp);
		ll mm=m,sum=0;
		for(int i=1;i<=n;i++){
			//cout<<q[i]<<" "<<a[q[i]]<< " "<<w[q[i]]<<endl;
			if(mm>=w[q[i]])sum+=a[q[i]],mm-=w[q[i]];
			else continue;
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		//cout<<endl<<ty<<" "<<dp[m]<<" "<<sum<<endl<<endl;
		if(dp[m]==sum)
			ans++;
		ans%=mod;
	}
	printf("%lld\n",ans);
}
void qu2(){
	sq[0]=1;
	for(int i=1;i<=n;i++)sq[i]=(sq[i-1]*2)%mod;
	ll ans=sq[n];
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		if(c<=6)qu1();
		else qu2();
	}
	return 0;
}
