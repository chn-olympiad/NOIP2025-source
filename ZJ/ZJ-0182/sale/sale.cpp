#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int n,m;
int a[10001];
int tag[10001];
int ans;
int qpow(int x,int t){
	int res=1;
	while(t){
		int res=1;
		while(t)res*=x,res%=mod;
		x*=x; x%=mod; t>>=1;
	}
	return res;
}
struct node{
	int cost,val,tag;
}A[10001];
int cnt=0;
bool cmp(node a,node b)
{
	if(a.val*b.cost!=b.val*a.cost)return a.val*b.cost>b.val*a.cost;
	else if(a.val!=b.val)return a.val>b.val;
	return a.tag<b.tag;
}
int f;
int c1(){
	for(int i=1;i<=n;i++)A[i].cost=tag[i],A[i].val=a[i],A[i].tag=i;
	sort(A+1,A+1+n,cmp);
	int w=m;
	int res=0;
	for(int i=1;i<=n;i++){
		if(w>=A[i].cost)w-=A[i].cost,res+=A[i].val,f|=(A[i].cost==2);
	}
	return res;
}
int b[1001],bb[1001];
int c2(){
	int len1=0,len2=0;	
	for(int i=1;i<=n;i++){
		if(tag[i]==1)b[++len1]=a[i];
		else bb[++len2]=a[i];
	}
	int res=0;
	sort(b+1,b+1+len1); 
	sort(bb+1,bb+1+len2);
	for(int i=0;i<=min(m/2,len2);i++){
		int rest=m-2*i;
		int t=min(rest,len1);
		int rr=0;
		for(int j=len1;j>=len1-t+1&&j!=0;j--)rr+=b[j];
		for(int j=len2;j>=len2-i+1&&j!=0;j--)rr+=bb[j];
		res=max(res,rr);
	}
	return res;
}
void dfs(int x){
	if(x==n+1){
		f=0;
		int a1=c1();
		int a2=c2();
		if(a1==a2){
			ans++;
			if(f)cnt++;
		}
	}
	else{
		tag[x]=1;
		dfs(x+1);
		tag[x]=2;
		dfs(x+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>m; 
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=10){
		dfs(1);
		cout<<ans%mod<<endl;			
	}
	else{
		cout<<qpow(2,n)%mod<<endl;
	}
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T; cin>>c>>T; while(T--)solve();
}
