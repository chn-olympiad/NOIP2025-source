#include<bits/stdc++.h>
#include<algorithm>
#include<cmath>
#define endl '\n'
#define int long long
using namespace std;
const int N=1e6;
const int Mod=998244353;
int c,t;
int n,m;
int a[N];
int ans;
struct Node{
	double val;
	double w;
	double ave;
//	Node(double x,double y):val(x),w(y){
//		
//	}
}candy[N];
class cmp1{
	public:
		bool operator()(Node x,Node y){
			if(x.ave!=y.ave) return x.ave>y.ave;
			else return x.val<y.val;
		}
};
//class cmp2{
//	public:
//		bool opera
//};
priority_queue<Node,vector<Node>,cmp1>q;
void find(){
//	cout<<1;
//		cout<<1;
	int sum=0;
	int ha=m;
	int d[N]={0};
	for(int i=1;i<=n;i++){
		candy[i].ave=candy[i].val/candy[i].w;
		q.push(candy[i]);
	}
	for(int i=1;i<=n;i++){
		for( int j=m;j>=candy[i].w;j--){
			d[j]=max(d[j-(int)candy[i].w]+(int)candy[i].val,d[j]);
		}
	}
	while(!q.empty()){
		if(m>=q.top().w){
			sum+=q.top().val;
		}
		q.pop();
	}
	if(sum==d[m]){
		ans++;
	}
	return;
}
void dfs(int k){
	if(k==n+1){
		find();
		return;
	}
	else{
		candy[k].w=1;
		dfs(k+1);
		candy[k].w=2;
		dfs(k+1);
		
	}
	
}
void work(){
	dfs(1);
	cout<<ans<<endl;
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			candy[i].val=a[i];
		}
		int flag=true;
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1])
				flag=false;
		}
		if(m==n*2-1||flag){
			ans=pow(2,n);
			cout<<ans%Mod<<endl;
		}
		else if(m==n*2-2){
			ans=pow(2,n)-1;
			cout<<ans%Mod<<endl;
		}
		else{
			work();
		}
	}
	return 0;
} 
/*
0 1
3 2
1 3 5
*/
