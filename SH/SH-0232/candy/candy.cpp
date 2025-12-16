#include<bits/stdc++.h>
using namespace std;
const int N=100005;
long long n,m,x[N],y[N],cost=1e18,ans,cnt; //cnt表示有多少价格小于等于cost/2的奇数糖
long long f[N],tmp[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		cost=min(cost,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	//先把所有价格小于等于cost/2的奇数糖买了 
	if(n<=1e3 and m<=1e4){
		long long ans=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j+x[i]<=m;j++){
				tmp[j+x[i]]=f[j]+1;
			}
			for(int j=0;j<=m;j++){
				f[j]=max(f[j],tmp[j]);
			}
		}
		for(int i=1;i<=m;i++){
			//f[i]表示用i的钱，能够最多买多少糖果
			//现在我用了i,还剩m-i，可以用cost来补
			ans=max(ans,f[i]+(m-i)/cost*2);
		}
		cout<<ans;
		return 0;
	}
	for(int i=1;i<=n;i++){
		if(x[i]<=cost/2){ //奇数糖符合我的要求吗 
			if(m-x[i]<0){ //奇数糖都买不完，那就结束了 
				cout<<cnt;
				return 0;
			}
			m-=x[i]; //买了，被买掉的奇数糖多了一个 
			cnt++;
		}
	}
	ans+=cnt; 
	ans+=(m/cost)*2; //还剩多少钱，买打包的最便宜的两个 
	m=m%cost;
	//这个时候剩下来的最小的奇数糖价格为x[cnt+1]，并且大于cost/2
	if(m>=x[cnt+1] and cnt!=n){ 
		ans++;
	} 
	cout<<ans;
	return 0;
}
