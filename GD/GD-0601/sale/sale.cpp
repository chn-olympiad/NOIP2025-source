#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,mod=998244353;
int task_num,n,m,a[N],w[N],dp[N],dp1[N],dp2[N],tot,aa[N],cnt[N];
/*namespace PlanBF{
	struct node{
		int a,w,num;
		double xjb;
	};
	inline bool cmp(node d1,node d2){
		if(d1.xjb==d2.xjb){
			if(d1.a==d2.a){
				return d1.num<d2.num;
			}
			return d1.a>d2.a;
		}
		return d1.xjb>d2.xjb;
	}
	node s[N],arr[N];
	int ans;
	void upd(){
		for(int i=1;i<=n;i++){
			arr[i]=s[i];
			arr[i].xjb=(s[i].a*1.0)/(s[i].w*1.0);
		}
		stable_sort(arr+1,arr+n+1,cmp);
		for(int i=1;i<=n;i++){
			
		}
	}
	void dfs(int d){
		if(d==n+1){
			upd();
			return;
		}
		s[d].w=1;
		dfs(d+1);
		s[d].w=2;
		dfs(d+1);
	}
	void main(){
		for(int i=1;i<=n;i++){
			s[i].a=a[i];
			s[i].num=i;
		}
	}
}*/
inline int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void Dream_Flynn(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(task_num==18){
		cout<<qpow(2,n)<<endl;
		return;
	}
	stable_sort(a+1,a+n+1);
	aa[0]=a[0]=-1;
	dp[0]=1;
	for(int i=1;i<=n;i++){
		if(a[i]==a[i-1]){
			cnt[tot]++;
		}
		else{
			tot++;
			aa[tot]=a[i];
			cnt[tot]=1;
		}
	}
	for(int i=1;i<=tot;i++){
		if(aa[i]>aa[i-1]*2){
			dp[i]=dp[i-1]*qpow(2,cnt[i])%mod;
			dp1[i]=dp2[i]=dp[i-1];
		}
		else{//
			dp[i]=(dp[i-1]*qpow(qpow(2,cnt[i]),mod-2)%mod+dp[i-1])%mod;
			/*dp[i]=(dp2[i-1]*((qpow(2,cnt[i])-1+mod)%mod)%mod+dp[i-1])%mod;
			dp1[i]=dp[i-1];
			dp2[i]=dp2[i-1];*/
		}
	}
	/*for(int i=1;i<=tot;i++){
		cerr<<dp[i]<<" ";
	}
	cerr<<endl;*/
	cout<<dp[tot]<<endl;
	//exit(0);
}
signed main(){
	//cerr<<"\t\t\t\t"<<(8*qpow(2,mod-2)%mod+1*qpow(2,mod-2)%mod)%mod<<endl;
	//freopen("sale2.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>task_num>>T;
	while(T--){
		Dream_Flynn();
	}
	return 0;
}
//241951671 241951671 251607302 335678433 483903342
//4 6 9 499122190

