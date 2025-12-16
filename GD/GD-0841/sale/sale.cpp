#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,c[100001],C,T;
bool flagA;
struct node{
	double x;
	int t,pz;
	bool operator < (const node &a)const{
		if(x!=a.x)return x<a.x;
		else return pz<a.pz;
	}
};
int dp[205];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		memset(c,0,sizeof(c));
		flagA=1;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&c[i]);
			if(c[i]!=c[i-1])flagA=0;
		}
		if(n<=10){
			int x=0,f[20],itt=1,sum=0;
			memset(f,0,sizeof(f));
			for(int i=1;i<=n;i++){
				itt*=2;
			}
			while(x<itt){
				for(int i=1;i<=n;i++)f[i]=1;
				int tmp=x,k=0;
				while(tmp!=0){
					k++;
					if(tmp&1)f[k]++;
					tmp>>=1;
				}
				priority_queue<node>h;
				for(int i=1;i<=n;i++){
					h.push((node){1.0*c[i]/f[i],i,c[i]});
				}
				int cnt=0,newm=m;
				for(int i=1;i<=n;i++){
					node xx=h.top();
					h.pop();
					if(newm>=f[xx.t]){
						newm-=f[xx.t];
						cnt+=xx.pz;
					}
				}
				memset(dp,0,sizeof(dp));
				for(int i=1;i<=n;i++){
					for(int j=m;j>=f[i];j--){
						dp[j]=max(dp[j],dp[j-f[i]]+c[i]);
					}
				} 
//				printf("dp[m]=%d,cnt=%d\n",dp[m],cnt);
//				cout<<endl;
				if(cnt>=dp[m])sum++;
				x++;
			}
			cout<<sum<<"\n";
		} 
		else if(m==2){
			int ans=1;
			for(int i=1;i<=n-2;i++){
				ans*=2;
				ans%=998244353;
			}
			cout<<ans;
		}
		else if(flagA){
			cout<<1;
		}
	}
	
}
