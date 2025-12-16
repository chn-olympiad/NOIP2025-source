//sale
/*
	考虑这个算法会在什么时候出错，按照性价比来排序会出现的情况就是
	如果存在一个性价比不是最高的，价格为 2 ，此时剩下两块钱，选择了一个性价比最高的价格为1 的，后面的
	性价比最高的价格为1 的性价比极低。
	也就是说，这种贪心策略很大概率是正确的，不正确的就是出现了上述情况。
	
	考虑会让策略失效的方案，也就是最后存在 x,y,z ，满足 2x>y>2z , d[x]=1,d[z]=1,d[y]=2,x+z<y
	求这个的对数是好求的，考虑 O(n^2) 枚举 x>z 那么 2x>y>x+z ，统计 y 的数量即可。
	但是会出现一个问题，就是如果钱很多，找到的这些完全不用放到最后去做。
	
	当 m=2 时，我们要么买一个最有价值的 2 元，要么买前两个最有价值的 1 元，不符合条件当且仅当最有价值的
	2 元的性价比比最有价值的 1 元的性价比低并且选择 2元的结果更优，我们只用考虑最大值， 
	
*/

#include<bits/stdc++.h>
#define endl '\n'
#define gc getchar
//#define gc getchar_unlocked
#define ll long long
#define ull unsigned long long
#define uint unsigned int
#define pii pair<int,int>
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define mp make_pair
#define mod 998244353

using namespace std;
const int N=5e3+10;
int n,m,a[N];
bool cmp(int x,int y){
	return x>y;
}
int qsm(int x,int k){
	int res=1;
	while(k){
		if(k&1)res=1LL*res*x%mod;
		x=1LL*x*x%mod,k>>=1;
	}
	return res;
} 
void solvemm(){
	// m=2，不合法当且仅当 最高性价比的 w=1，第二性价比的w=2 ，第三性价比的 w=1 ，并且买一个 w=2 更优
	//将序列递减排序，如果第一个的价格 w=1 ，那么一定合法
	// 如果第一个的价格 w=2，那么如果后面存在两个 w=1 且满足条件的，那么就不合法。
	// 考虑直接减去不合法的情况，枚举即可。
	ll ans=qsm(2,n);
	sort(a+1,a+1+n,cmp);
	for(int i=2;i<n;i++){
		if(a[i]*2>a[1])ans--;
		for(int j=i+1;j<=n;j++){
			if(a[i]*2>a[1]&&a[i]+a[j]<a[1])ans-=qsm(2,n-j);
		}
	}
	ans=ans%mod+mod;
	cout<<ans%mod<<endl;
}
void solvennn(){
	ll ans=qsm(2,n);
	// 有 1 个 1并且不是最优，那么我们如果选择了这个就会舍弃最小的二，
	// 如果将 x 定价为 1，那么最小的 y 必须要满足y<x  ，也就是不能选择唯一的最小值
	int minn=1e9,flg=0;
	for(int i=1;i<=n;i++){
		if(a[i]<minn)minn=a[i],flg=0;
		else if(a[i]==minn)flg=1;
	}
	if(!flg){
		int tmin=1e9;
		for(int i=1;i<=n;i++){
			if(a[i]!=minn&&a[i]<tmin)tmin=a[i];
		}
		if(minn*2>tmin)ans--; 
	}
	cout<<ans<<endl;
	return;
}
int w[20];
int wone[20],wtwo[20],top,topp;
void baoli(){
	int U=1<<n;
	for(int i=1;i<U;i++){
		top=topp=0;
		for(int j=1;j<=n;j++){
			if(i>>(j-1)&1)w[j]=2,wtwo[++topp]=a[j];
			else w[j]=1,wone[++top]=a[i];
		}
		if(topp)sort(wtwo+1,wtwo+1+topp);
		if(top)sort(wone+1,wone+1+top);
		for(int i=top,j=topp;i||j<=topp;){
			if(j>topp||wone[i]*2>wtwo[topp]){
				
			}
		}
	}
	cout<<qsm(2,n)<<endl; 
}
void solve(){
	cin>>n>>m;
	bool flg=1,flgg=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]^a[i-1])flg=0;
		if(a[i]<=500000000)flgg=0; 
	}
	if(m==2)
		return solvemm();
	if(flg)
		return cout<<qsm(2,n)<<endl,void();
	// 当且仅当全部为 2 的时候没法买完 
	if(m==2*n-1)
		return cout<<qsm(2,n)<<endl,void();
	// 当且仅当有 [0,1] 个 1的时候没法买完。 
	if(m==2*n-2)
		return solvennn();
	if(n<=20)
		return baoli();
//	if(flgg)
//		return folve();
	
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale8.in","r",stdin);
//	freopen("sale.out","w",stdout);	 
	int _T,C;
	cin>>C>>_T;
	while(_T--){
		solve();
	}


	return 0;
}


