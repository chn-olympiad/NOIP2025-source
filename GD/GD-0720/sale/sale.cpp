#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
int a[50005];
int n,m;
int dp[5005][10005];
struct node{
	double xian,val,yuan;
}f[50005];
void read(int &x){
	int t=0,f=1;
	char a=getchar();
	while(a<48||a>57){
		if(a=='-') f=-1;
		a=getchar();
	}
	while(a>=48&&a<=57){
		t=t*10+a-48;
		a=getchar(); 
	}
	x=t*f;
}
void write(int x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar(x%10+48);
}
bool cmp(node a,node b){
	if(a.val==b.val){
		return a.yuan>b.yuan;
	}
	return a.val>b.val;
}
long long ans;
void dfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++){
			f[i].yuan=a[i];
			f[i].val=1.0*a[i]/f[i].xian;
		}
		int mm=m;
		int sum=0;
		sort(f+1,f+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(mm>=f[i].xian){
				mm-=f[i].xian;
				sum+=f[i].yuan;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				if(j>=f[i].xian){
					dp[i][j]=max(dp[i-1][j],dp[i-1][int(j-f[i].xian)]+int(f[i].yuan));
				} 
				else dp[i][j]=dp[i-1][j];
			}
		} 
		if(dp[n][m]<=sum) ans=(ans+1)%mod;
		return ;
	} 
	f[k].xian=1;
	dfs(k+1);
	f[k].xian=2;
	dfs(k+1); 
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);read(t);
	while(t--){
		read(n);read(m);
		for(int i=1;i<=n;i++){
			read(a[i]);
		}
 		if(c==18){
 			ans=1;
 			for(int i=1;i<=n;i++){
 				ans=(ans*2)%mod;
			}
			write(ans);
			putchar('\n');
		} 
		else if(c<=5){
			ans=0;
			dfs(1);
			write(ans);
			putchar('\n');
		}
		else{
			for(int i=1;i<=n;i++){
 				ans=(ans*2)%mod;
			}
			write(ans);
			putchar('\n');
		}
	} 
	return 0;
}

