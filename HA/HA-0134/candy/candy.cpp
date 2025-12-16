#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int N=1e5+5;
int n,m,ans;

struct node{
	int x,y;
}a[N];
void dfs(int k,int s,int q){
	if(k>n) return;
	if(s>m) return;
	int res=0ll;
	for(int i=1;i<=m;i++){
		if(i%2ll==1ll) res+=a[k].x;
		else res+=a[k].y;
		if(s+res>m) return;
		ans=max(ans,q+i);
		dfs(k+1,s+res,q+i);
	}
	return;
}
bool cmp(node t,node r){
	return t.x<r.x;
}
bool cmp1(node t,node r){
	return (t.x+t.y)<(r.x+r.y);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	int sta=0,stb=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x==a[i].y) sta++;
		if(a[i].x>=a[i].y) stb++;
	}
	if(n<=10){
		dfs(1,0,0);
		cout<<ans<<"\n";
	}else{
		if(sta==n){
			sort(a+1,a+1+n,cmp);
			cout<<m/a[1].x<<"\n";
		}else if(stb==n){
			sort(a+1,a+1+n,cmp1);
			int res=m/(a[1].x+a[1].y),sum=0;
			sum=m-res*(a[1].x+a[1].y);
			res*=2;
			sort(a+1,a+1+n,cmp);
			if(sum-a[1].x>=0) res++;
			cout<<res<<"\n";
		}else{
			dfs(1,0,0);
			cout<<ans<<"\n";
		}
	} 
	return 0;
} 
