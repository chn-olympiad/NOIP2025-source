 #include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
long long comb[5050][5050];
long long qpow(long long x,long long y){
	if(y==0) return 1;
	long long temp=qpow(x,y/2);
	temp=(temp*temp)%MOD;
	if(y%2==1) return temp*x%MOD;
	else return temp%MOD;
}
long long comb_init(){
	comb[0][0]=1;
	for(long long i=1;i<=5000;i++){
		for(long long j=0;j<=i;j++){
			if(j!=0) comb[i][j]=(comb[i][j]+comb[i-1][j-1])%MOD;
			if(j!=i) comb[i][j]=(comb[i][j]+comb[i-1][j])%MOD;
		}
	}
}
long long C,T;
long long n,m,ans;
long long a[5050],f[5050];
struct good{
	long long ord,pri,val,num;
};
bool cmp(good x,good y){
	if(x.ord!=y.ord) return x.ord>y.ord;
	if(x.val!=y.val) return x.val>y.val;
	return x.num<y.num;
}
void dfs(long long num){
	if(num>n){
//		for(int i=1;i<=n;i++) cout<<f[i]<<" ";
//		cout<<endl;
		good g[5050];
		for(long long i=1;i<=n;i++){
			g[i].pri=f[i];
			g[i].val=a[i];
			g[i].ord=g[i].val*2/g[i].pri;
			g[i].num=i;
		}
		sort(g+1,g+1+n,cmp);
		long long money=m,ans1=0;
		for(long long i=1;i<=n;i++){
			if(money>=g[i].pri){
				money-=g[i].pri;
				ans1+=g[i].val;
			}
		}
		long long ans2=0;
		long long dp[30];
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=f[i];j--){
				dp[j]=max(dp[j],dp[j-f[i]]+a[i]);
			}
		}
		ans2=dp[m];
//		cout<<ans1<<" "<<ans2<<endl;
		if(ans1==ans2) ans=(ans+1)%MOD;
		return;
	} 
	f[num]=1;
	dfs(num+1);
	f[num]=2;
	dfs(num+1);
	f[num]=0;
}
int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	comb_init();
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		if(n<=10){
			dfs(1);
			cout<<ans<<endl;
		}
		else if(m==2){
			long long l=upper_bound(a+1,a+1+n,a[n]/2)-a-1;
			for(long long i=n;i>l;i--){
				long long pos=lower_bound(a+1,a+1+n,a[n]-a[i])-a;
				ans=(ans+qpow(2,i-1)-qpow(2,pos-1)*(i!=n)+MOD)%MOD;
//				cout<<pos<<" "<<ans<<endl;
			}
			ans=(ans+qpow(2,l))%MOD;
			cout<<ans<<endl;
		}
		else if(m==2*n-1||C==18){
			cout<<qpow(2,n)<<endl;
		}
		else if(m==2*n-2){
			ans=qpow(2,n);
			if(2*a[1]>a[2]&&a[1]<a[2]) ans--;
			cout<<ans<<endl;
		}
		else if((C>=10&&C<=12)||(C>=19&&C<=20)){
			ans=qpow(2,n);
			for(long long i=1;m-2*i+1>=0;i++){
				if(m-2*i+1>n||m-i>n||m-2*i+1>m-i) continue;
				ans=(ans-comb[n][m-2*i+1]+comb[m-i][m-2*i+1]+MOD*2)%MOD;
			}
			cout<<ans<<endl;
		}
		else cout<<"我想不出来了，就这样吧"<<endl;
	}
	
	return 0;
}

/*
T2 sale
预估分数：12(1~3)+20(m=2)+4(m=2n-1)+4(m=2n-2)+4(A)=[36,52]
预估难度：蓝？
算法：？ 
*/
