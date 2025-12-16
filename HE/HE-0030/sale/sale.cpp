#include <bits/stdc++.h>
#define N 50010
#define int long long
#define M 998244353
using namespace std;
int n,m,z,T,res;
int a[N],b[N],mul[N];
double c[N];
int dp[110][110];
struct node{
	double w;
	int val,id,x;
}num[N];
struct item{
	int val,id;
}tmp[N];
bool cmp(node a,node b){
	if(a.w!=b.w) return a.w>b.w;
	else if(a.val!=b.val) return a.val>b.val;
	else return a.id>b.id;
}
bool cmp2(item a,item b){
	return a.val<b.val;
}
void dfs(int k){
	if(k==n+1){
		for(int i=1;i<=n;i++) c[i]=a[i]*1.0/b[i],num[i]={c[i],a[i],i,b[i]};
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=dp[i-1][j];
				if(j>=b[i]) dp[i][j]=max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
			}
		}
		sort(num+1,num+1+n,cmp);
		int ans=dp[n][m];
		for(int i=1;i<=n;i++) for(int j=0;j<=m;j++) dp[i][j]=0;
		int sum=0,t=m;
		for(int i=1;i<=n;i++){
			if(t>=num[i].x) sum+=num[i].val,t-=num[i].x;
		}
		if(sum==ans) res++;
		return;
	}
	b[k]=1;
	dfs(k+1);
	b[k]=2;
	dfs(k+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>z>>T;
	mul[0]=1;
	for(int i=1;i<=50000;i++) mul[i]=mul[i-1]*2%M;
	while(T--){
		res=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i],tmp[i].val=a[i],tmp[i].id=i;
		sort(tmp+1,tmp+1+n,cmp2);
		sort(a+1,a+1+n);
		if(z<=6){
			dfs(1);
			cout<<res<<'\n';
		}
		else if(z>=7&&z<=9||z==14||z==15){
			res=mul[n];
			int j=n-2,k=n-2;
			for(int i=n-1;i>=1;i--){
				double t=tmp[i].val*1.0/2;
				j=min(j,i-1),k=min(k,i-1);
				while(tmp[j].val>t&&j>=1) j--;
				while(tmp[k].val+tmp[n].val>=tmp[i].val&&k>=1) k--;
				int mn=min(j,k);
				if(mn>0){
					res-=mul[mn],res=(res+M)%M;
				} 
			}
			
			double t=tmp[n].val*1.0/2;
			j=n-1;k=n-1;
			while(tmp[j].val>t&&j>=1) j--;
			for(int i=n-1;i>=1;i--){
				if(tmp[i].val<=t||j>i){
					break;
				}
				int k=lower_bound(a+1,a+1+n,a[n]-a[i])-a;
				if(j==0||k==0) continue;
				int mn=min(j+1,k);
				if(mn>0) res-=mul[mn-1],res=(res+M)%M;
			}
			cout<<res<<'\n';
		}
		else if(z==16){
			cout<<mul[n]<<'\n';
		}
		else if(z==18){
			cout<<mul[n]<<'\n';
		}
		else if(z==17){
			res=mul[n];
			if(n>1){
				int t=tmp[2].val*1.0/2;
				if(tmp[2].val>tmp[1].val){
					if(t<tmp[1].val) res--;
				}
			}
			cout<<(res+M)%M<<'\n';
		}
	}
	
	return 0;
}
