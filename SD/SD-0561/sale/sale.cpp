#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+9;
const int mod=998244353;
int c,T,n,m;
int a[N];
struct node{
	int a,w,id;
}s[N],tmp[N];
int cnt;
ll dp[N];
void init(){
	cnt=2;
}
ll real(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			dp[j]=max(dp[j],dp[j-s[i].w]+s[i].a);
		}
	}
	ll ans=0;
	for(int i=1;i<=m;i++) ans=max(ans,dp[i]);
	return ans;
}
bool cmp(node x,node y){
	return x.a*y.w==y.a*x.w?(x.a==y.a?(x.id<y.id):x.a>y.a):x.a*y.w>x.w*y.a;
}
ll buy(){
	memcpy(tmp,s,sizeof(tmp));
	sort(tmp+1,tmp+n+1,cmp);
	ll idx=0,ans=0;
	for(int i=1;i<=n;i++){
		if(idx+tmp[i].w>m) continue;
		idx+=tmp[i].w,ans+=tmp[i].a;
	}
	return ans;
}
void sol(int x){
	if(x>n){
		ll aa=buy();
		ll bb=real();
		if(aa==bb) cnt++;
		return ;
	}
	s[x].a=a[x],s[x].id=x;
	s[x].w=1,sol(x+1);
	s[x].w=2,sol(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		init(),sol(1);
		cout<<cnt%mod<<"\n";
	}
	return 0;
}
