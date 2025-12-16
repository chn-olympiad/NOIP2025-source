//反悔贪心 
//优先购买总价较小者
//若第二颗糖价格较高则弃之
//其余以第一颗价格小者买 
//若能够买更多的糖，退第一组 
#include<bits/stdc++.h>		
#define ll long long
using namespace std;
const int maxn=1e5+7;
int n;
ll m;
ll ans;
struct node{
	ll fir,sec,sum;
}g[maxn];
//int dp[maxn][2];
bool cmp(node a,node b){
	if(a.sum==b.sum) return a.fir<b.fir;
	return a.sum<b.sum;
}
bool cmp1(node a,node b){
	return a.fir<b.fir;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&g[i].fir,&g[i].sec);
		g[i].sum=g[i].fir+g[i].sec;
	}
	sort(g+1,g+1+n,cmp);
	ll zz=g[1].sum;
	sort(g+2,g+1+n,cmp1);
//	for(int i=1;i<=n;i++) printf("%d %d\n",g[i].fir,g[i].sec);
//	ll aa=0;
//	for(int i=2;i<=n;i++){
//		aa+=g[i].fir;
//	}
	g[n+1].fir=1e18+7;bool flag=false;
	if(g[1].fir>=g[1].sec) flag=true;
	for(int i=1;i<=n;i++){
		if(i==1){
			ans+=(m/g[i].sum)*2;
			m-=(ans/2)*g[i].sum;
//			cout<<(g[1].fir<=g[2].fir?1:0);
			if(g[1].fir<=g[2].fir&&m>=g[1].fir){
				ans++;
				break;
//				cout<<m<<" "<<ans<<endl;
			} 
			
			else continue;
		}
		
		else{
			if(!flag&&m<g[i].fir&&g[i].fir+g[i+1].fir<=g[1].sec+m){
				ans-=1;
				m+=g[1].sec;
				flag=true;
			}
			if(m<g[i].fir&&g[i].fir+g[i+1].fir<=g[1].sum+m){
				ans-=2;
				m+=g[1].sum;
			}
			if(m-g[i].fir>=0){
				ans++;
				m-=g[i].fir;
//				cout<<i<<" "<<m<<" "<<ans<<endl;
				if(g[i].sec<g[i+1].fir&&m>=g[i].sec){
					ans++;
					m-=g[i].sec;
				}
			}
			else break;
		}
	}
	printf("%lld",ans);
	return 0;
} 
//大样例7已过 
//样例6一直不过 暂弃 
