#include<bits/stdc++.h>
using namespace std;
const int N=1.1e5;
int n,x[N],y[N];
long long m;
void file(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
void input(){
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d%d",&x[i],&y[i]);
}
namespace subBag{
	int f[11000];
	void func(){
		for(int i=1;i<=n;i++){
			for(int j=m;j>=x[i];j--){
				f[j]=max(f[j],f[j-x[i]]+1);
			}
			for(int j=x[i]+y[i];j<=m;j++){
				f[j]=max(f[j],f[j-x[i]-y[i]]+2);
			}
		}
		printf("%d\n",f[m]);
	}
}
namespace subAll{
	long long ans=0,doubleCandyCost[N];
	void func(){
		for(int i=1;i<=n;i++)doubleCandyCost[i]=x[i]+y[i];
		sort(x+1,x+n+1);
		x[n+1]=0;
		sort(doubleCandyCost+1,doubleCandyCost+n+1);
		for(int i=1,didx=1,sidx=1;didx<=n or sidx<=n;){
			if(doubleCandyCost[didx]<=x[sidx]+x[sidx+1] and m>=doubleCandyCost[didx] and didx<=n){
				ans+=(m/doubleCandyCost[didx])*2;
				m%=doubleCandyCost[didx];
				didx++;
			}
			else if(m>=x[sidx] and sidx<=n){
				m-=x[sidx];
				ans++;
				sidx++;
			}
			else break;
		}
		printf("%lld\n",ans);
	}
}
int main(){
	file();
	input();
	if(m<=10000)subBag::func();
	else subAll::func();
	return 0;
}
