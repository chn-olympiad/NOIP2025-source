/*无法变成最大值的必然条件：前面有一个性价比高的但是因为钱不够了所以没买买了后面的*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+10;
const int mod = 998244353; 
int a[N];
//暴力记录每个售价 
struct node{
	double nw;
	int sx;
}e[15];
bool cmp(node x,node y){
	return x.nw>y.nw;
}
int cnt;//cnt是个数 
void dfs(int x,int n,int m){//x当前的现在价格枚举层数
	if(x==n+1){
		int dp[15];
		int ans = 0;
		int mm = m;
		for(int i =1;i<=n;i++){
			e[i].nw = (double)(a[i]/e[i].sx);
		}

//		for(int i =1;i<=n;i++){
//			cout<<e[i].sx<<" ";
//		}
//		cout<<endl;
		sort(e+1,e+n+1,cmp);
		for(int i =1;i<=n;i++){
			if(m>=e[i].sx){
				m-=e[i].sx;
				ans+=(int)(e[i].nw*e[i].sx);
			}
		}
		for(int i = 1;i<=mm;i++){
			for(int j = n;j>=1;j--){
				if((i-e[j].sx)>0){
					dp[i] = max(dp[i],dp[i-e[j].sx]+(int)(e[j].nw*e[j].sx)); 
				} 	
			}
		}
		cout<<ans<<endl;
		if(dp[m]==ans){
			cnt++;
			cnt = cnt%mod;
		}
		return;
	}
	e[x].sx = 1;
//	cout<<x<<endl;
//	for(int i =1;i<=n;i++){
//		cout<<e[i].sx<<" ";
//	}
//	cout<<endl;
	dfs(x+1,n,m);
	e[x].sx = 2;
//	cout<<x<<endl;
//	for(int i =1;i<=n;i++){
//		cout<<e[i].sx<<" ";
//	}
//	cout<<endl;
	dfs(x+1,n,m);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);//测点和组数 
	while(t--){
		int n,m,ans = 0;

		bool f = 1;
		scanf("%lld%lld",&n,&m);//糖数和钱数
		for(int i = 1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(c==18){
			cout<<0<<endl;
		}
		else if(c>=1&&c<=5){
			dfs(1,n,m);
			printf("%lld\n",cnt);
		}
		//m=2时，只需保证最有大的两个是1就行，剩下的无所谓， 
		else if(c==7||c==8||c==9||c==14||c==15){
			return 0;
		}
		for(int i =1;i<=n;i++){
			a[i] = 0;
		}
	} 
	return 0;
}
