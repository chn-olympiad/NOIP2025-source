#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
const int mod=998244353;
int c,T,n,M,m,s,ans,dp[N];
struct node{
	int v,w,id;
	double c;
}a[N];
bool cmp(node x,node y){
	if(x.c!=y.c) return x.c>y.c;
	if(x.v!=y.v) return x.v>y.v;
	return x.id<y.id;
}
bool cmp2(node x,node y){
	return x.id<y.id;
}
void get(int x){
	if(x>n){
		m=M,s=0;
		memset(dp,0,sizeof(dp));
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(m<a[i].w) continue;
			s+=a[i].v;
			m-=a[i].w;
		}
		for(int i=1;i<=n;i++){
			for(int j=M;j>=a[i].w;j--){
				dp[j]=max(dp[j],dp[j-a[i].w]+a[i].v);
			}
		}
		sort(a+1,a+1+n,cmp2);
		if(dp[M]<=s){
			ans++;
		}
		return ;
	}
 	a[x].w=1;
 	a[x].c=1.0*a[x].v/a[x].w;
	get(x+1);
	a[x].w=2;
 	a[x].c=1.0*a[x].v/a[x].w;
	get(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>M;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;
			a[i].id=i;
		}
		ans=0;
		get(1);
		cout<<ans%mod<<endl;
	}
	return 0;
}
