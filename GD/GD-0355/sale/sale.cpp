#include<bits/stdc++.h>
using namespace std;
#define MAXN 5000
#define MOD 998244353
int qpow(int b,int k){
	int a=1;
	for(;k;k>>=1,b=1ll*b*b%MOD){
		if(k&1)a=1ll*a*b%MOD;
	}
	return a;
}
int n,m;
struct node{
	int val,id;
	bool operator < (const node &b) const{return val<b.val;}
	bool operator > (const node &b) const{return val>b.val;}
}a[MAXN*2+1];
int w[MAXN+1];
#define mst(x) memset(x,0,sizeof(x))
#define PII pair<int,int>
#define fi first
#define se second
int cnt[MAXN*2+2],vis[MAXN+1],two[MAXN*2+1];// cnt[i] i之后数量
int dp[MAXN+1][MAXN*2+1];
void BAOLI(){
	int res=qpow(2,n);
//	sort(w+1,w+1+n);
	for(int i=0;i<(1<<n);++i){
		priority_queue<PII> pq;
		for(int j=0;j<n;++j){
			if(1&(i>>j)){
				pq.push({2*w[j+1],j+1});
			}else pq.push({w[j+1],j+1});
		}
		int tot=0,ans=0;
//		priority_queue<int,vector<int>,greater<int>> P;
//			priority_queue<int> Q;
//		puts("-");
		while(!pq.empty()){
			int k=pq.top().fi/w[pq.top().se];
			k^=3;
			if(tot+k>m){
//				if(k==2)Q.push(w[pq.top().se]);
				pq.pop();
				continue;
			}
			tot+=k;
			ans+=w[pq.top().se];
//			if(k==1)P.push(w[pq.top().se]);
//			printf("choose: %d with d\n",pq.top().se,pq.top().fi);
			pq.pop();
		}
//		if(tot==m-1){
//			while(!pq.empty()){
//				int k=pq.top().fi/w[pq.top().se];
//				k^=3;
////				if(k==2){
//////					if(!P.empty()&&w[pq.top().se]>P.top())printf("%d %d !!\n",pq.top().se,w[pq.top().se]);
////					Q.push(w[pq.top().se]);
////				}
//				pq.pop();
//			}
//			if(Q.empty()||P.empty())continue;
//			if(Q.top()>P.top()){
////				res=(res+MOD-1)%MOD;
////				printf("%d %d: ",tot,ans);
////				for(int j=1;j<=n;++j){
////					if(1&(i>>j-1)){
////						printf("1 ");
////					}else printf("2 ");
////				}puts("");
//			}
//		}
		mst(dp);
		for(int s=1;s<=n;++s){
			int ww=(i>>s-1)%2;
			if(!ww)ww=2;
			for(int j=0;j<=m;++j){
				dp[s][j]=dp[s-1][j];
				if(j>=ww)dp[s][j]=max(dp[s][j],dp[s-1][j-ww]+w[s]);
			}
		}
		if(dp[n][m]>ans)res=(res+MOD-1)%MOD;
//		if(dp[n][m]>ans){
//				printf("%d %d!=%d: ",tot,ans,dp[n][m]);
//				for(int j=1;j<=n;++j){
//					if(1&(i>>j-1)){
//						printf("1 ");
//					}else printf("2 ");
//				}puts("");
//		}
	}
	printf("%d\n",res);
}
void solvem2(){
	sort(w+1,w+1+n);
	int res=qpow(2,n);
	for(int i=1;i<=n;++i){
		int k=upper_bound(w+1,w+1+n,w[i]/2)-w;
		if(k<=n&&k>=1){
			if(w[1]+w[k]<w[i])res=(res+MOD-qpow(2,n-2))%MOD;
		}
	}
}
void work(){
	scanf("%d%d",&n,&m);
	int flagA=1,flagB=1;
	for(int i=1;i<=n;++i){
		scanf("%d",&w[i]);
		if(i>1&&w[i]!=w[i-1])flagA=0;
		if(w[i]<=5e8)flagB=0;
	}
	if(flagA){
		printf("%d\n",qpow(2,n));
		return;
	}
//	else if(m==2){
//		solvem2();
//	}else if(flagB){
//		printf("%d\n",qpow(2,n));
//	}
	else BAOLI();
}
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
//freopen("D:\\public\\sale\\sale9.in","r",stdin);
//freopen("D:\\public\\sale\\sale.out","w",stdout);
int _;scanf("%d%d",&_,&_);while(_--)work();}
/*
0 1
5 5
5 5 6 8 10

23

0 1
5 2
5 6 7 7 12

24

0 1
5 4
12 11 13 1 10

23
*/

