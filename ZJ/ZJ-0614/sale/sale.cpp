#include<bits/stdc++.h>
using namespace std;
struct px{
	int p,repp,xb;
	double xjb;
}pri[100005];
int rep[100005],sum[3],pr[100005],mp[100005];
int c,t,n,m;
long long ans;
bool cmp(px x,px y){
	if(x.xjb==y.xjb){
		if(x.repp==y.repp)
			return x.xb<y.xb;
		return x.repp>y.repp;
	}
	return x.xjb>y.xjb;
}
int dp(){
	for(int i=1;i<=m;i++)
		mp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=pr[i];j--){
			mp[j]=max(mp[j-pr[i]]+rep[i],mp[j]);
		}
	}
	return mp[m];
}
void checkans(){
	int ans1=0,ans2=0;
	ans1=dp(); 
	for(int i=1;i<=n;i++){
		pri[i].xb=i;
		pri[i].p=pr[i];
		pri[i].repp=rep[i];
		pri[i].xjb=rep[i]*1.0/pr[i];
	}
	sort(pri+1,pri+1+n,cmp);
	int i=1,mm=m;
	while(mm>0&&i<=n){
		if(mm>=pri[i].p){
			ans2+=pri[i].repp;
			mm-=pri[i].p;
		}
		i++;
	}
	if(ans1==ans2){
		ans++;
		ans%=998244353;
	}
	return ;
}
void check(int step){
	if(step==n+1){
		checkans();
		return ;
	}
	for(int i=1;i<=2;i++){
		pr[step]=i;
		sum[i]++;
		check(step+1);
		sum[i]--;
	}
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int pp=1;pp<=t;pp++){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			scanf("%d",&rep[i]);
		check(1);
		printf("%lld",ans);
	}
	return 0;
}
