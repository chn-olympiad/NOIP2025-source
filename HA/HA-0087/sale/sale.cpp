#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5;
int n,c,t,m;
int w[N],dp[N],pw[N];
void check2(){
	//cout<<2;
	memset(dp,0,sizeof(dp));
	for(int i=0;i<n;++i){
		//printf("当前物品信息 价格%d,价值%d\n",pw[i],w[i]);
		for(int j=m;j>=0;--j){
			if(j>=pw[i])dp[j]=max(dp[j],dp[j-pw[i]]+w[i]);
		}
	}
	for(int i=m;i>=0;--i)dp[m]=max(dp[m],dp[i]);
}
struct node{
	int pr;double r;int w;
}v[N];
bool cmp(node n1,node n2){
	return n1.r>n2.r;
}
bool check(int p){
	//memcpy(v,w,sizeof(v));
	int ans=0;
	for(int i=0;i<n;++i)v[i].pr=1,v[i].w=w[i],pw[i]=1;
	int i=0;
	while(i!=n){
		if((p>>i)&1)v[i].pr=2,v[i].r=w[i]/2,pw[i]=2;
		i++;
	}
	for(int i=0;i<n;++i){
		//printf("第%d个物品 价格%d,价值%d\n",i,v[i].pr,v[i].w);
		v[i].r=(double)v[i].w/(double)v[i].pr;
	}
	int nm=m;
	sort(v,v+n,cmp);
	for(int i=0;i<n;++i){
		//printf("性价比%lf\n",v[i].r);
		if(nm>=v[i].pr){
			nm-=v[i].pr;
			ans+=v[i].w;
		}
	}
	check2();
	//printf("模拟答案%d 背包答案%d\n",ans,dp[m]);
	return ans==dp[m];
} 
void qk(){
	memset(dp,0,sizeof(dp));
	memset(pw,0,sizeof(pw));
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		qk();
		cin>>n>>m;
		int cnt=0;
		for(int i=0;i<n;++i){
			cin>>w[i];
		}
		for(int i=0;i<(1<<n);++i){
			//cout<<i<<endl;
			if(check(i)){
				cnt++;
				//printf("%d is t\n",i);
			}
		}
		printf("%d\n",cnt);
	}
}
