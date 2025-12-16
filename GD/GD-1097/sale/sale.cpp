#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t,ans;
struct node{
	int a,w,x;
}xl[5010];
int n,m;
int dp[1010],r[1010];

bool cmp(node i,node j){
	if(i.x==j.x){
		return i.a>j.a;
	}
	return i.x>j.x;
}

signed main( ){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>r[i];r[i]*=2;
		}
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++){
				xl[j+1].w=((i>>j)&1);
				xl[j+1].w++;
				xl[j+1].a=r[j+1];
		//		cout<<xl[j+1].w<<" ";
			}
			for(int j=0;j<=m;j++) dp[j]=0;
			for(int k=1;k<=n;k++){
				for(int j=m;j>=xl[k].w;j--){
					dp[j]=max(dp[j],dp[j-xl[k].w]+xl[k].a);
				}
				xl[k].x=xl[k].a/xl[k].w;
		//		cout<<xl[k].a<<" ";
			}
			sort(xl+1,xl+1+n,cmp);
			int sum=0,sam=0;
			for(int j=1;j<=n;j++){
				if(sum+xl[j].w<=m){
					sum+=xl[j].w;
					sam+=xl[j].a;
				}
			}
		//	cout<<i<<" "<<dp[m]<<" "<<sam<<endl;
			if(sam==dp[m]) ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
3 2 
1 3 5
*/
