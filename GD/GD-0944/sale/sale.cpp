#include<bits/stdc++.h>
using namespace std;
const int N=5005,M=998244353;
typedef long long LL;
int n,m,a[N],c,t,w[N];
LL ans,res,sum;
void er(int k){
	int cnt=1;
	while(k>=0){
		if(k%2==0) w[cnt++]=2;
		else w[cnt++]=1;
		k/=2;
	}
}
struct node{
	LL a,w;
	int id;
	double t;
}e[N];
struct edg{
	LL a,m;
}dp[N];
bool cmp(node a,node b){
	if(a.t!=b.t) return a.t<b.t;
	if(a.a!=b.a) return a.a>b.a;
	else return a.id<b.id;
}
LL solve1(){
	dp[1].a=0,dp[1].m=m;
	for(int i=2;i<=n;i++){
		dp[i].a=dp[i-1].a;
		dp[i].m=dp[i-1].m;
		if(dp[i].m>=e[i].w){
			dp[i].a+=e[i].a;
			dp[i].m-=e[i].w;
		}
	}
	return dp[n].a;
}
LL solve2(){
	sort(e+1,e+1+n);
	LL mm=m,cnt=0;
	for(int i=1;i<=n;i++){
		if(mm>e[i].w){
			cnt+=e[i].a;
			mm-=e[i].w;
		}
	}
	return cnt;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(e,0,sizeof(e));
		memset(w,0,sizeof(w));
		if(c<=3){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>e[i].a;
				e[i].id=i;
			}
			for(int i=1;i<=1<<(n+1)-1;i++){
				er(i);
				for(int i=1;i<=n;i++){
					e[i].w=w[i];
					e[i].t=(double)e[i].a/(double)w[i];
				}
				res=solve1();
				ans=solve2();
				if(res==ans) sum++;
			}
			cout<<sum;
			return 0;
			
		}
	}
	return 0;
}
