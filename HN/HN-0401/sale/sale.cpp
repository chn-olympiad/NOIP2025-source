#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int bi;
	int wi;
	int rmb;
}t[1010],t1[1010];
bool cmp(node a,node b){
	if(a.bi==b.bi)return a.rmb>b.rmb;
	return a.bi>b.bi;
}
int n,m;
int cnt;
int maxx;
int a[100010];
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			t[i].bi=t1[i].bi;
			t[i].rmb=t1[i].rmb;
			t[i].wi=t1[i].wi;
		}
		sort(t+1,t+1+n,cmp);
		int tmp=m,sum=0;
		for(int i=1;i<=n;i++){
			if(tmp<t[i].wi)continue;
			sum+=t[i].rmb;
			tmp-=t[i].wi;
			if(tmp==0)break;
		}
		vector<int>dp(m+1);
		maxx=0;
		for(int i=1;i<=n;i++)
		for(int j=m;j>=t[i].wi;j--){
			dp[j]=max(dp[j],dp[j-t[i].wi]+t[i].rmb);
			maxx=max(maxx,dp[j]);
		}
		if(sum==maxx){
			//for(int i=1;i<=n;i++){
			//	cout<<t[i].bi<<" "<<t[i].rmb<<" "<<t[i].wi<<"\n";
			//}
			//cout<<"\n";
			//for(int i=1;i<=m;i++)cout<<dp[i]<<" ";
			//cout<<"\n";
			//cout<<sum<<"\n";
			cnt++;
		}
		return ;
	}
	t1[x].wi=1;
	t1[x].bi=a[x]*2;
	t1[x].rmb=a[x];
	dfs(x+1);
	t1[x].wi=2;
	t1[x].bi=a[x];
	dfs(x+1);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,q;
	cin>>c>>q;
	while(q--){
		for(int i=1;i<=1000;i++){
			t1[i].bi=0;
			t1[i].rmb=0;
			t1[i].wi=0;
		}
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		dfs(1);
		cout<<cnt<<"\n";
		cnt=0;
	}
	return 0;
}
/*
 * freone("sale.ans","r",stdin);
 * noip
 * noip
 * linux wo bu hui !!!!!
 xian zai!hui ye! 
 ren bu kan qi you,
 hui ye bu gai qi le.
 * luogu -> zhaohongbo1234 
 */
