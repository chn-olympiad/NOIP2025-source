#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,m;
vector<int>s[10000];
int aa[10000];
void dfs(int l,int r,int x){
	for(int i=l;i<=r;i++){
		s[i].push_back(x);
	}
	if(l==r)return;
	int mid=(l+r)/2;
	dfs(l,mid,1);
	dfs(mid+1,r,2);
}
struct Node{
	int a;
	int w;
	double num;
	int k;
};
Node q[10000];
bool kmp(Node x,Node y){
	if(x.k==y.k){
		if(x.a==y.a){
			x.num<y.num;
		}
		else return x.a>y.a;
	}
	else return x.k>y.k;
}
int dp[10000];
int R=998244353;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			scanf("%lld",&aa[i]);
		}
		int n1=pow(2,n);
		int mid=(1+n1)/2;
		dfs(1,mid,1);
		dfs(mid+1,n1,2);
		int ans=0;
		for(int i=1;i<=n1;i++){
			for(int j=0;j<s[i].size();j++){
				q[j+1].a=aa[j+1];
				q[j+1].w=s[i][j];
				q[j+1].k=q[j+1].a*1.0/q[j+1].w;
				q[j+1].num=j+1;
			}
			sort(q+1,q+1+n,kmp);
			int sum1=0;
			int m1=m;
			for(int j=1;j<=n;j++){
				if(m1>=q[j].w){
					m1-=q[j].w;
					sum1+=q[j].a; 
				}
			}
			memset(dp,0,sizeof(dp));
			for(int j=1;j<=n;j++){
				for(int o=m;o>=q[j].w;o--){
					dp[o]=max(dp[o],dp[o-q[j].w]+q[j].a);
				}
			}
			if(sum1==dp[m])ans=(ans+1)%R;
		}
		printf("%lld\n",ans%R);
	}
	return 0;
}
