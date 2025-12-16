#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,INF=0x3f3f3f3f3f3f3f3f,MOD=998244353;
int c,t;
int n,m;
int ksm(int base,int power){
	int res=1;
	while(power){
		if(power&1){
			res=(res*base)%MOD;
		}
		base=(base*base)%MOD;
		power>>=1;
	}
	return res;
}
struct C{
	int a,w;
	double q;
}candy[N],aux[N];
bool cmp1(C a,C b){
	return a.a<b.a;
}
bool cmp(C a,C b){
	if(a.q!=b.q){
		return a.q>b.q;
	}
	if(a.w!=b.w){
		return a.w>b.w;
	}
}
int mx,ans;
int dp[30];
int mx_m2;
int ls[N],lls;
int tong[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>t;
	while(t--){
		mx=0,ans=0;
		lls=0;
		mx_m2=0;
		cin>>n>>m;
		bool all_eq=1;
		for(int i=1;i<=n;i++){
			cin>>candy[i].a;
			if(candy[i].a!=candy[i-1].a&&i!=1){
				all_eq=0;
			}
		}
		if(all_eq||m==2*n-1){
			cout<<ksm(2,n)<<endl;
			continue;
		}
		sort(candy+1,candy+n+1,cmp1);
		if(m==2&&n>10){
			for(int i=1;i<=n;i++){
				ls[++lls]=candy[i].a;
				mx_m2=max(mx_m2,candy[i].a);
			}
			sort(ls+1,ls+lls+1);
			lls=unique(ls+1,ls+lls+1)-ls-1;
			for(int i=0;i<=lls;i++){
				tong[i]=0;
			}
			for(int i=1;i<=n;i++){
				candy[i].a=lower_bound(ls+1,ls+lls+1,candy[i].a)-ls;
				tong[candy[i].a]++;
			}
			for(int i=1;i<=lls;i++){
				tong[i]+=tong[i-1];
			}
			ans=ksm(2,n);//总方案数 
			for(int i=1;i<=n;i++){
				if(ls[candy[i].a]*2<=mx_m2||candy[i].a==lls){
					continue;
				}
				int cur=upper_bound(ls+1,ls+lls+1,mx_m2-ls[candy[i].a]-1)-ls-1;
				ans=((ans-ksm(2,tong[cur]))%MOD+MOD)%MOD;
			}
			cout<<ans<<endl;
			continue;
		}
		for(int k=0;k<(1<<n);k++){
			for(int i=1;i<=n;i++){
				aux[i]=candy[i];
			}
			for(int i=1;i<=n;i++){
				if(((k>>(i-1))&1)==1){
					aux[i].w=2;
				}
				else{
					aux[i].w=1;
				}
				aux[i].q=1.0*aux[i].a/aux[i].w;
			}
			sort(aux+1,aux+n+1,cmp);
			int rst=m,sum=0,mx1=0;
			for(int i=1;i<=n;i++){
				if(rst>=aux[i].w){
					rst-=aux[i].w;
					sum+=aux[i].a;
				}
			}
			for(int i=1;i<=m;i++){
				dp[i]=-INF;
			}
			dp[0]=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=aux[i].w;j--){
					if(dp[j-aux[i].w]==-INF){
						continue;
					}
					dp[j]=max(dp[j],dp[j-aux[i].w]+aux[i].a);
				}
			}
			for(int i=0;i<=m;i++){
				mx1=max(mx1,dp[i]);
			}
			if(sum==mx1){
				ans++;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
