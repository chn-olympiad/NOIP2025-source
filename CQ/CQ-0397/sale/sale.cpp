#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int t,n,m,ans,a[5010];
double maxx;
struct no{
	int id;
	double x;
}c[5010];
int ff(int a,int b){
	int ans=1,ss=a%mod;
	while(b){
		if(b&1) ans*=ss,ans%=mod;
		ss*=ss,ss%=mod,b/=2;
	}
	return ans;
}
bool cmp(no aa,no bb){
	return double(a[aa.id])/aa.x>double(a[bb.id])/bb.x;
}
bool cc(no aa,no bb){
	return aa.id<bb.id;
}
void dfs(int id){
	if(id>n){
		sort(c+1,c+1+n,cmp);
		double cnt=0,ss=0;
		for(int i=1;i<=n;i++){
			ss+=c[i].x;
			if(ss>m) break;
			cnt+=a[c[i].id];
		}
		sort(c+1,c+1+n,cc);
		if(cnt>maxx) maxx=cnt,ans=1;
		else if(cnt==maxx) ans++;
		return ;
	}
	c[id].id=id,c[id].x=1;
	dfs(id+1);
	c[id].id=id,c[id].x=2;
	dfs(id+1);
	c[id].id=0,c[id].x=0;
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n);
		bool fl=1;
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]){
				fl=0;
				break;
			}
		}
		if(fl) cout<<ff(2,n)<<endl;
		else{
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/