#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5009;
const ll M=10009;
const ll MOD=998244353;
struct Node{
	ll p,v;
}; 
Node x[N],y[N];
ll c,t,n,m,a[N],dp[M],two[N],s[N],ans;
bool cmp(const Node&a,const Node&b){
	return (a.p*b.v>b.p*a.v)||(a.p*b.v==b.p*a.v&&a.p>b.p);
} 
void dfs(ll id){
	if(id==n+1){
		for(ll i=1;i<=n;i++){
			y[i].p=x[i].p;
			y[i].v=x[i].v;
			//cout<<i<<" "<<x[i].p<<" "<<x[i].v<<endl;
		}
		sort(y+1,y+n+1,cmp);
		ll rest=m,res1=0,res2=0;
		for(ll i=1;i<=n;i++){
			if(y[i].v<=rest){
				rest-=y[i].v;
				res1+=y[i].p;
			}
		}
		for(ll j=0;j<=m;j++) dp[j]=0;
		for(ll i=1;i<=n;i++)
			for(ll j=m;j>=0;j--){
				if(j-y[i].v<0) continue;
				dp[j]=max(dp[j],dp[j-y[i].v]+y[i].p);
			}
		res2=*max_element(dp,dp+m+1); 
		//cout<<res1<<" "<<res2<<endl;
		if(res1==res2) ans++;
		/*else{
			for(ll i=1;i<=n;i++){
				cout<<x[i].v<<" ";
			}
			cout<<endl;
		}*/
		return;
	}
	x[id]=(Node){a[id],1};
	dfs(id+1);
	x[id]=(Node){a[id],2};
	dfs(id+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	two[0]=1;
	for(ll i=1;i<=5000;i++) two[i]=(two[i-1]*2)%MOD;
	s[0]=two[0];
	for(ll i=1;i<=5000;i++) s[i]=(s[i-1]+two[i])%MOD;
	scanf("%lld %lld",&c,&t);
	while(t){
		ans=0;
		scanf("%lld %lld",&n,&m);
		for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+n+1);
		if(c>=1&&c<=5){
			dfs(1);
			printf("%lld\n",ans);
		}
		else if(c==16||c==18){
			printf("%lld\n",two[n]);
		}
		else if(c>=7&&c<=9||c==14||c==15){
			ans=two[n];
			for(ll i=1;i<=n-1;i++){
				if(a[n]<2*a[i]) ans=(ans-1+MOD)%MOD;
			}
			for(ll i=2;i<=n;i++){
				if(2*a[i]<=a[n]) continue;
				ll left=lower_bound(a+1,a+n,a[n]-a[i])-a-1;
				if(left==0) continue;
				ans=(ans-s[left-1]+MOD)%MOD;
				//cout<<i<<" "<<left<<" "<<s[left-1]<<endl;
				//cout<<i<<" "<<left<<" "<<right<<endl;
			}
			printf("%lld\n",ans);
		}
		else if(c==17){
			ans=two[n];
			if(a[1]*2>a[2]&&a[1]<a[2]) ans=(ans-1+MOD)%MOD;
			printf("%lld\n",ans);
		}
		else{
			dfs(1);
			printf("%lld\n",ans);
		}
		t--;
	} 
	return 0;
}
