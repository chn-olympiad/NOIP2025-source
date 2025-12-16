#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,a[5005],w[15],dp[25],vis[5005];
struct node{
	int x,w;
}tmp[15];
bool cmp(node a,node b){
	if(a.x*b.w==a.w*b.x){
		return a.x>b.x;
	}
	return a.x*b.w>a.w*b.x;
}
void solve1(){
	int cnt=0;
	for(int i=0;i<(1<<n);i++){
		int sum=0;
		for(int j=1;j<=n;j++){
			if((1<<j-1)&i){
				w[j]=2;
			}else{
				w[j]=1;
			}
			sum+=w[j];
			tmp[j]={a[j],w[j]};
//			cout<<w[j]<<" ";
		}
//		cout<<endl;
		int maxn=0,res=0,del=m;
		for(int k=1;k<=n;k++){
			for(int j=m;j>=w[k];j--){
				dp[j]=max(dp[j],dp[j-w[k]]+a[k]); 
				maxn=max(maxn,dp[j]);
			}
		}
		sort(tmp+1,tmp+n+1,cmp);
		for(int j=1;j<=n;j++){
			if(tmp[j].w<=del){
				res+=tmp[j].x;
				del-=tmp[j].w;
			}
		}
//		cout<<maxn<<" "<<res<<endl;
		if(res==maxn){
			cnt++;
		}
		for(int j=0;j<=m;j++) dp[j]=0;
	}
	printf("%lld\n",cnt);
	return;
}
int pow_(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void solve2(){
	sort(a+1,a+n+1);
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(a[i]>=(a[n]+1)/2){
			cnt++;
		}
	}
	int ans=pow_(2,n-cnt);
	cnt=0;
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i]+a[j]>=a[n]){
				if(!vis[i]) cnt++;
				if(!vis[j]) cnt++;
				vis[i]=vis[j]=1;
			}
		}
	}
	ans=((ans+pow_(2,n-cnt))%mod)%mod;
	printf("%lld\n",ans);
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(c<=5){
			solve1();
		}else if(c==7||c==8||c==9||c==14||c==15){
			solve2();
		}
	}
	return 0;
}
