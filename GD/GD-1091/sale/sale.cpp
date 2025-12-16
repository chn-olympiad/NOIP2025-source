#include<iostream>
#include<stdio.h>
#include<algorithm>
#include<string.h>
#include<vector>
#define endl '\n'
using namespace std;
using ll=long long;
const ll p=998244353;
const int MAXN=5005;
int n,m;
int A[MAXN];
bool isa,isb;
ll fp[MAXN];
void init(){
	cin>>n>>m;
	isa=isb=true;
	cin>>A[1];
	for(int i=2;i<=n;i++){
		cin>>A[i];
		isa&=(A[i]==A[i-1]);
		isb&=(A[i]>5e8);
	}
	sort(A+1,A+n+1);
}
ll solvea(){return fp[n];}
ll solvem1(){
	ll ans=fp[n-1]+1;
	for(int i=1;i<n;i++){
		if(A[i]*2<=A[n]) ans+=fp[i-1],ans%=p;
		else{
			int pos=lower_bound(A+1,A+n+1,A[n]-A[i])-A;
			if(pos<i&&pos>=1) ans+=(fp[i-pos]-1)*fp[pos-1]%p;
			ans%=p;
		}
	}return ans;
}
int res,ch[MAXN],lst[MAXN];
bool used[MAXN];
ll mx;
pair<int,pair<int,int>> d[MAXN];
bool cmp(pair<int,pair<int,int>> a,pair<int,pair<int,int>> b){
	int ta=a.first,tb=b.first;
	if(a.second.first==1) ta*=2; if(b.second.first==1) tb*=2;
	if(ta!=tb) return ta>tb;
	if(a.first!=b.first) return a.first>b.first;
	return a.second.second<b.second.second;
}
void check(int l){
	if(l>n){
		ll sum=0;
		int cost=0;
		for(int i=1;i<=n;i++){
			if(cost+d[lst[i]].second.first<=m) sum+=d[lst[i]].first,cost+=d[lst[i]].second.first;
		}
		mx=max(mx,sum);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(used[i]) continue;
		used[i]=true,lst[l]=i;
		check(l+1);
		used[i]=false;
	}
} 
void dfs(int l){
	if(l>n){
		for(int i=1;i<=n;i++) d[i]={A[i],{ch[i],i}};
		sort(d+1,d+n+1,cmp);
		ll sum=0;
		int cost=0;
		for(int i=1;i<=n;i++){
			if(cost+d[i].second.first<=m) sum+=d[i].first,cost+=d[i].second.first;
		}
		mx=0;
		check(1);
		if(sum==mx) res++;
		return ;
	}
	ch[l]=1,dfs(l+1);
	ch[l]=2,dfs(l+1);
	ch[l]=0;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	fp[0]=1;
	for(int i=1;i<MAXN;i++) fp[i]=fp[i-1]*2%p;
	while(T--){
		init();	
		if(isa) cout<<solvea()<<endl;
		else if(m==2) cout<<solvem1()<<endl;
		else{
			res=0;
			dfs(1);
			cout<<res<<endl;
		}
	}
	return 0;
}
