#include<bits/stdc++.h>
using namespace std;
#define ll long long
int t_,c_;
const int N=5e4+517;
struct candy{
	int num;
	int vi;
	int wi;
};
int n,m;
int a[N];
int v[N];
int ans1=0;
candy dis[N];
int dp[100][100];
int cmp(candy k1,candy k2){
	if(k1.vi<k2.vi){
		return 0;
	}
	else{
		if(k1.vi==k2.vi){
			if(a[k1.num]<a[k2.num]){
				return 0;
			}
			else{
				return 1;
			}
		}
		else{
			return 1;
		}
	}
}

int dfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++){
//			cout<<v[i]<<" ";
			dis[i].vi=a[i]/v[i];
			dis[i].num=i;
			dis[i].wi=v[i];
		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++){
//			cout<<i<<" : "<<dis[i].vi<<" "<<dis[i].wi<<" "<<dis[i].num<<'\n';
//		}
		sort(dis+1,dis+1+n,cmp);
		int sum=0,sumk=0;
		for(int i=1;i<=n;i++){
			if(sum+dis[i].wi<=m){
				sum+=dis[i].wi;
				sumk+=a[dis[i].num];
			}
			else{
				break;
			}
		}
//		cout<<sumk<<" ";
		int Max=0;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				dp[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=0;
				if(j-dis[i].wi>=0){
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-dis[i].wi]+a[dis[i].num]);
				}
				Max=max(dp[i][j],Max);
			}
		}
//		cout<<Max<<'\n';
		if(Max<=sumk){
			ans1++;
		}
		return 0;
	}
	v[k]=1;
	dfs(k+1);
	v[k]=2;
	dfs(k+1);
	v[k]=0;
	return 0;
}

int salve(){
	cin>>n>>m;
	ans1=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
//	if(m==2){
//		
//	}
//	else{
//		if(a[1]==a[2] && a[2]==a[3] && a[3]==a[4] && a[4]==a[5] && a[6]==a[7] && a[n-1]==a[n]){
//			
//		}
//		else{
			dfs(1);
//		}
//	}
	cout<<ans1<<'\n';
	return 0;
}


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c_>>t_;
	while(t_){
		t_--;
		salve();
	}
	
	
}

/*

已阅，不会  
10:23

好像可以谢 
11：10 

hhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhh 不会……骗分吧…… 
11:41 

hhhhhhhhhhhhh   炸了……   程楚凡你等着，我一定会回来的！！！！！ 
12：31 
*/
