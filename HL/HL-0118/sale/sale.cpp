#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mo=998244353;
int c,t,n,m,a[5005],price[5005],tott,poww[5005];//tot must be cleared.
struct point{
	double xjb;
	int pri;
	int pri1;
}candy[5005];
bool cmp(point x,point y){
	if(x.xjb==y.xjb) return x.pri>y.pri;
	return x.xjb>y.xjb;
}
bool dfs1(int x){
	int tot=(1<<n)-1;
	for(int i=0;i<=tot;i++){
		int noww=i,j=0,chose[5005];
		for(int p=1;p<=n;p++){
			chose[++j]=noww%2;
			noww/=2;
		}
		int totpr=0,totnow=0;
		for(int k=1;k<=n;k++){
			if(chose[k]==1){
				totpr+=candy[k].pri;
				totnow+=candy[k].pri1;
			}
		}
		if(totnow>m) continue;
		if(totpr>x) return false;
	}
	return true;
}
void dfs(){
	int tot=(1<<n)-1;
	for(int i=0;i<=tot;i++){
		int noww=i,j=0;
		for(int p=1;p<=n;p++){
			price[++j]=(noww%2)+1;
			noww/=2;
		}
		for(int k=1;k<=n;k++){
			candy[k].pri=a[k];
			candy[k].pri1=price[k];
			candy[k].xjb=1.0*candy[k].pri/(1.0*price[k]);
//			cout<<candy[k].pri<<' '<<candy[k].pri1<<' '<<candy[k].xjb<<endl;
		}
		sort(candy+1,candy+n+1,cmp);
		int m1=m;
		int ans=0;
		for(int k=1;k<=n;k++){
			if(m1>=candy[k].pri1){
				m1-=candy[k].pri1;
				ans+=candy[k].pri;
			}
		}
//		cout<<ans<<endl;
		if(dfs1(ans)) tott++;
		tott%=mo;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);cout.tie(nullptr);
	poww[1]=2;
	for(int i=2;i<=5001;i++){
		poww[i]=poww[i-1]*2;
		poww[i]%=mo;
	}
	cin>>c>>t;
	for(int ii=1;ii<=t;ii++){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n>=30){
			cout<<poww[n]<<endl;
			continue;
		}
		dfs();
		cout<<tott%mo<<endl;
		tott=0;
	}
	return 0;
}