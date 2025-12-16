#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll mod=998244353;
ll c,t,n,m,a[100001],b[10001],dp[10001],ans;
struct node{
	ll xjb;
	ll yj,bh,w;
}arr[100001];
bool cmp(node a,node b){
	if(a.xjb==b.xjb){
		if(a.yj==b.yj){
			return a.bh<b.bh;
		}return a.yj>b.yj;
	}return a.xjb>b.xjb;
}
ll baoli(){
	for(int i=1;i<=m;i++)dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b[i];j--){
			dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
		}
	}return dp[m];
}
ll tanxin(){
	ll mm=m,sum=0;
	for(int i=1;i<=n;i++)arr[i].w=b[i];
	for(int i=1;i<=n;i++){
		arr[i].yj=a[i];
		arr[i].bh=i;
		arr[i].xjb=arr[i].yj;
		if(arr[i].w==1)arr[i].xjb*=2;
	}sort(arr+1,arr+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(arr[i].w<=mm){
			mm-=arr[i].w;
			sum+=arr[i].yj;
		}if(mm==0)break;
	}return sum;
}
void dfs(int x){
	if(x==n+1){
		if(baoli()==tanxin()){
			ans++;
			ans%=mod;
		}
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}dfs(1);
		cout<<ans<<endl;
		ans=0;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

