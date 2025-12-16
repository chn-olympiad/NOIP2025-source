#include<bits/stdc++.h>
#define fre(ss,i,j,k) for(int ss=i;ss<=j;ss+=k)
#define rep(ss,i,j,k) for(int ss=i;ss>=j;ss-=k) 
using namespace std;
const int N=5e3;
const long long mod=998244353;
int C,T,n;
long long m,a[N+5],dp[305][305][605],dpsum1[N+5],dpsum2[N+5];
long long w[N+5],id[N+5],chose[N+5],ans;
bool cmp(long long x,long long y){return a[x]*(2/w[x])==a[y]*(2/w[y])?(a[x]==a[y]?x<y:a[x]>a[y]):a[x]*(2/w[x])>a[y]*(2/w[y]);}
void dfs2(long long now){
	if(now==n+1){
		fre(i,1,n,1)id[i]=i,chose[i]=0;
		sort(id+1,id+n+1,cmp);
		long long yu=m,sum=0;
		fre(i,1,n,1)if(yu>=w[id[i]])yu-=w[id[i]],sum+=a[id[i]],chose[id[i]]=1;
		long long max1=0,cmax1=0,max2=0,min1=0x3f3f3f3f3f3f3f3f,cmin1=0x3f3f3f3f3f3f3f3f,min2=0x3f3f3f3f3f3f3f3f;
		fre(i,1,n,1){
			if(chose[i]){
				if(w[i]==1){
					if(a[i]<min1)cmin1=min1,min1=a[i];
					else if(a[i]<cmin1)cmin1=a[i];
				}
				else min2=min(min2,a[i]);
			}
			else{
				if(w[i]==1){
					if(a[i]>max1)cmax1=max1,max1=a[i];
					else if(a[i]>cmax1)cmax1=a[i];
				}
				else max2=max(max2,a[i]);
			}
		}
		if(max2-min1-cmin1>0||(yu==1&&max2-min1>0));
		else ans++,ans%=mod;
		return;
	}
	w[now]=1,dfs2(now+1),w[now]=2,dfs2(now+1),w[now]=0;
}
long long cf2[N+5];
bool check(long long x,long long wx,long long y,long long wy){
	return a[x]*(2/wx)==a[y]*(2/wy)?(a[x]==a[y]?x<y:a[x]>a[y]):a[x]*(2/wx)>a[y]*(2/wy);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	cf2[0]=1;fre(i,1,N,1)cf2[i]=cf2[i-1]*2%mod;
	while(T--){
		scanf("%d%lld",&n,&m);
		fre(i,1,n,1)scanf("%lld",&a[i]);
		if(n<=40)ans=0,dfs2(1),printf("%lld\n",ans);
		else{
			sort(a+1,a+n+1);
			fre(i,1,n,1)fre(j,1,n,1)fre(k,0,m-1,1)dp[i][j][k]=0;
			fre(i,1,n,1){
				dp[i][0][0]=1;
				fre(j,1,n,1){
					if(check(j,1,i,1)||check(j,2,i,1)){
						if(check(j,1,i,1))fre(k,1,m-1,1)dp[i][j][k]=(dp[i][j][k]+dp[i][j-1][k-1])%mod;
						if(check(j,2,i,1)){
							fre(k,2,m-1,1)dp[i][j][k]=(dp[i][j][k]+dp[i][j-1][k-2])%mod;
							dp[i][j][m-1]=(dp[i][j][m-1]+dp[i][j-1][m-1])%mod;
						}
					}
					else fre(k,0,m-1,1)dp[i][j][k]=(dp[i][j][k]+dp[i][j-1][k])%mod;
				}
				fre(j,0,m-1,1)dpsum1[i]=(dpsum1[i]+dp[i][n][j])%mod;
				fre(j,0,m-2,1)dpsum2[i]=(dpsum2[i]+dp[i][n][j])%mod;
			}
			// fre(i,1,n,1)cout<<a[i]<<" ";
			// cout<<endl;
			ans=0;
			fre(i,1,n,1)fre(j,i+1,n,1)fre(k,j+1,n,1)if(j!=k&&i!=k&&a[i]+a[j]<a[k]&&check(j,1,k,2))ans+=dpsum1[i];
			fre(i,1,n,1)fre(j,i+1,n,1)if(check(i,1,j,2))ans+=dpsum2[i];
			printf("%lld\n",(cf2[n]-ans+mod)%mod);
		}
	}
	return 0;
}