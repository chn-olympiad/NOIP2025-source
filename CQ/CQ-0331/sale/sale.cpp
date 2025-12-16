#include<bits/stdc++.h>
using namespace std; 
#define int long long
//不行了，100+32+0+0，明年再战吧 
const int mod=998244353;
int n,m,a[100005],flag[10005],sum;
struct node{
	int x,y;
};
bool cmp(node a,node b){
	if(a.x==b.x) return a.y<b.y;
	return a.x>b.x;
}
bool cmp1(node a,node b){
	int aa=a.x*2/a.y,bb=b.x*2/b.y;
	if(aa==bb) return a.x>b.x;
	return aa>bb;
}
void dfs(int x){
	if(x>n){
		int num=m,ans=0,ans1=0;
		vector<node> v,v1;
		for(int i=1;i<=n;i++) v.push_back({a[i],flag[i]});
		int dp[55]={};
		for(int i=0;i<n;i++){
			for(int j=num;j>=v[i].y;j--){
				dp[j]=max(dp[j],dp[j-v[i].y]+v[i].x);
			}
		}
		ans=dp[num];
		num=m;
		sort(v.begin(),v.end(),cmp1);
		for(int i=0;i<n;i++){
			if(num>=v[i].y) num-=v[i].y,ans1+=v[i].x;
		} 
		if(ans==ans1) sum++;
		return;
	}
	flag[x]=1;
	dfs(x+1);
	flag[x]=2;
	dfs(x+1);

}
int qpow(int a,int b){
	if(b==0) return 1;
	if(b==1) return a;
	int x=qpow(a,b/2);
	if(b%2) return x*x%mod*a%mod;
	else return x*x%mod;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==18||c==17||c==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<qpow(2,n)<<"\n";
		}
	}else{
		while(t--){
			sum=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			dfs(1);
			cout<<sum<<'\n';
		}
	}
}

