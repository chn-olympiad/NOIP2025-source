#include<bits/stdc++.h>
using namespace std;
const int N=5010,mod=998244353;
struct node{
	long long v,w,id;
}a[N];
long long n,m,ans,dp[20][40],p[N];
bool cmp(node a,node b){
	if(a.v*b.w==b.v*a.w)
		return a.v>b.v;
	else
		return a.v*b.w>b.v*a.w;
}
bool cmp2(node a,node b){
	return a.id<b.id;
}
bool cmp3(node a,node b){
	return a.v>b.v;
}
long long Ans=0;
void dfs(int x){
	if(x>n){
		long long ans=0;
		sort(a+1,a+n+1,cmp);
		int k=m;
		for(int i=1;i<=n;i++){
			if(k>=a[i].w){
				ans=ans+a[i].v;
				k-=a[i].w;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=2*n;j++){
				dp[i][j]=dp[i-1][j];
				if(j>=a[i].w)
					dp[i][j]=max(dp[i][j],dp[i-1][j-a[i].w]+a[i].v);
			}
		}
		if(ans==dp[n][m])
			Ans++;
		sort(a+1,a+n+1,cmp2);
		return;
	}
	a[x].w=2;
	dfs(x+1);
	a[x].w=1;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p[0]=1;
	for(int i=1;i<=5000;i++){
		p[i]=p[i-1]*2%mod;
	}
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;
			a[i].id=i;
		}
		if(c<=5){
			Ans=0;
			dfs(1);
			cout<<Ans<<endl;
			continue;
		}
		if(c<=9&&c>=7){
			sort(a+1,a+n+1,cmp3);
			Ans=p[n];
			for(int i=2;i<=n;i++){
				if(a[1].v<a[i].v*2){
					int l=0,r=-1;
					for(int j=i+1;j<=n;j++){
						
						if(a[j].v*2<=a[1].v){
							if(l==0&&a[j].v+a[i].v<a[1].v)
								l=j;
							if(a[j].v+a[i].v<a[1].v)
								r=j;
						}
					}
					if(r!=-1)
						Ans=(Ans-(p[r-l+1]-1)+mod)%mod;
				}
			}
			cout<<Ans<<endl;
			continue;
		}
		if(c==16){
			cout<<p[n]<<endl;
			continue;
		}
		if(c==17){
			Ans=p[n];
			sort(a+1,a+n+1,cmp3);
			if(a[n].v!=a[n-1].v)
				Ans--;
			cout<<Ans<<endl;
			continue;
		}
	}
	return 0;
}
