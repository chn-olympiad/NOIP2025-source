//直接包搜吧，没思路了 
#define ll long long
#include<bits/stdc++.h>
using namespace std;
const int N=5e3+50;
const ll mod=998244353;
struct node{
	ll w;
	ll d;
	int num;
}e[N],a[N];
ll n,m;
bool cmp(node x,node y){
	if(x.w/x.d!=y.w/y.d)return x.w/x.d>y.w/y.d;
	if(x.w!=y.w)return x.w>y.w;
	return x.num<y.num;
}
ll maxn=0,cnt=0;
ll dp[N*2];
bool vst[N];
void dfs(int pos){
	if(pos==n+1){
		ll sum=0,sum2=0;
		ll o=m;
		for(int i=1;i<=n;i++){
			a[i].w=e[i].w;
			a[i].num=e[i].num;
			a[i].d=e[i].d;
		}
		sort(a+1,a+1+n,cmp);
		//memset(vst,0,sizeof(vst));
		for(int i=1;i<=n;i++){//跑一遍背包dp检查结果 
			if(o>=a[i].d){
				o-=a[i].d;
				sum+=a[i].w;
				//vst[i]=1;
			}
			//else sum2+=e[i].w;
		}
		memset(dp,0,sizeof(dp));
		//memset(vst,0,sizeof(vst));
		for(int i=1;i<=n;i++){
			//if(vst[i])continue;
			for(int j=m;j>=0;j--){
				if(j>=a[i].d)dp[j]=max(dp[j],dp[j-a[i].d]+a[i].w);
			}
		}
		if(sum>=dp[m])cnt++;
		///cout<<dp[m]<<"dp答案 "<<sum<<" sum";
		//cout<<"\n";
		//for(int i=1;i<=n;i++)cout<<a[i].d<<" "<<a[i].w<<" "<<a[i].num<<"\n";
		return ;
	}
	for(int i=1;i<=2;i++){
		e[pos].d=i;
		dfs(pos+1);
	}
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		for(int j=1;j<=n;j++){
			cin>>e[j].w;
			e[j].num=j;
		}
		int tag=1;
		for(int j=2;j<=n;j++){
			if(e[j-1].w!=e[j].w){
				tag=0;
				break;
			}
		}
		if(tag){
			cout<<0<"\n";
			continue;
		}
		dfs(1);
		cout<<cnt<<"\n";
		cnt=0;
	}
	return 0;
}
