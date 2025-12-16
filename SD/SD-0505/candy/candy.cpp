#include<iostream>
#include<numeric>
#include<algorithm>
#include<unordered_map>
#include<iomanip>
#define int long long
using namespace std;
const int maxn = 1e5+7;
const int total = 1e18+7;
const int maxx = 1e9+7;
int x[maxn],y[maxn],n,m,ans=-1,lim=maxx;
bool flaga=true;
unordered_map<int,int> f[maxn],costf[maxn];
int sola(){
	int minx=1e9+7;
	for(int i=1;i<=n;i++) minx=min(minx,x[i]);
	cout<<m/minx;
	return 0;
}
int cp(int n,int num){
	return x[n]*(num/2+(num%2))+y[n]*(num/2);
}
void dfs(int now,int cost,int num){
	//if(num<ans&&ans>0) return;
	if(now>=n){
		ans=max(ans,num);
		return;
	}
	for(int i=0;i<total;i++){
		//if(num+i<ans&&ans>0) return;
		if(cost+cp(now,i)>m){
			ans=max(ans,num+i-1);
			return;
		}
		dfs(now+1,cost+cp(now,i),num+i);
	}
}
signed main(){
	// 我常常追忆过去。
	// 背包plus。 
	//freopen("candy.in","r",stdin); //freopen("candy.out","w",stdout);
	//fropen //freopen("candy.in","w",stdout); //freopen("candy.out","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		lim=min(lim,min(x[i],y[i]));
		if(x[i]!=y[i]) flaga=false;
	}
	lim=m/lim;
	// sol A
	if(flaga) return sola();
	// another solution 1e2 (n^n)
	if(n<=10){
		dfs(1,0,0); // 大法师。 CCF少爷机保佑
		cout<<ans;
		return 0;
	}
	// another solution (???)
	/**
	for(int i=1;i<=n;i++){
		for(int j=0;j<total;j++){
			if(cp(i,j)>m) break;
			for(int k=0;k<=j;k++){
				if(j<k) break;
				if(f[i][j]<f[i-1][j-k]+j&&costf[i-1][j-k]+cp(i,j)<m){
					f[i][j]=f[i-1][j-k]+j;
					costf[i][j]=costf[i-1][j-k]+cp(i,j);
				}
				cout<<"dbg "<<i<<" "<<j<<" "<<k<<" "<<f[i][j]<<endl;
			}
		}
	}
	**/
	//  CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 CCF少爷机保佑 
	for(int i=1;i<=n;i++){
		for(int j=0;j<lim;j++){
			costf[i][j]=cp(i,j);
			for(int k=0;k<=j;k++){
				if(cp(i,k)>m||!costf[i-1][j-k]) break;
				if(costf[i-1][j-k]+cp(i,k)!=0) costf[i][j]=min(costf[i-1][j-k]+cp(i,k),costf[i][j]);
			}
			//cout<<"dbg "<<i<<" "<<j<<" "<<costf[i][j]<<endl;
			if(costf[i][j]<m) ans=max(ans,j);
		}
	}
	cout<<ans;
	return 0;
}
