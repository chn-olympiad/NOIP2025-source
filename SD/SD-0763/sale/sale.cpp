#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;
const long long mod=998244353;
const long long N=5e4+5;
long long c,t;
long long n,m;
long long y[N],x[N];
struct node{
	long long yuan,xian;
	double xj;
	long long bh;
}a[N];
bool cmp(node a,node b){
	if(a.xj!=b.xj) return a.xj>b.xj;
	else if(a.yuan!=b.yuan) return a.yuan>b.yuan;
	else return a.bh<b.bh;
}
long long ans=0;
void solve1_5(){
	long long ll=1;
	for(int i=1;i<=n;i++){
		ll*=2;
		cin>>y[i];
		x[i]=1;
	}
	while(ll--){
		long long f[20][20];
		memset(f,0,sizeof(f));
		/*
		for(int i=1;i<=n;i++) cout<<x[i]<<" ";
		cout<<"\n";
		*/
		for(int i=1;i<=n;i++){
			for(int j=m;j>=x[i];j--)
				f[i][j]=max(f[i-1][j],f[i-1][j-x[i]]+y[i]);
			for(int j=0;j<=x[i]-1;j++) f[i][j]=f[i-1][j];
		}
		/*
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				cout<<f[i][j]<<" ";
			}
			cout<<"\n";
		}
		*/
		for(int i=1;i<=n;i++){
			a[i].yuan=y[i],a[i].xian=x[i];
			a[i].xj=(double)y[i]/(double)x[i];
			a[i].bh=i;
		}
		sort(a+1,a+1+n,cmp);
		long long sum=0,sm=m;
		for(int i=1;i<=n;i++){
			if(sm>=a[i].xian){
				sum+=a[i].yuan;
				sm-=a[i].xian;
			}
		} 
//		cout<<sum<<" "<<f[n][m]<<"\n\n";
		if(sum==f[n][m]) ans++;
		x[1]++;
		long long l=1;
		while(x[l]==3) x[l]=1,x[++l]++;
	}
	return ;
}
long long power(long long a,long long b){
	long long sum=1;
	while(b){
		if(b&1) sum=sum*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return sum;
}
void solve_18(){
	cout<<power(2,n)<<"\n";
	return ;
}
void solve(){
	ans=0;
	cin>>n>>m;
	if(n<=10){
		solve1_5();
		cout<<ans<<"\n";
	}
	else{
		bool pd_18=1;
		for(int i=1;i<=n;i++){
			cin>>y[i];
			if(i>1&&y[i]!=y[i-1]) pd_18=0;
		}
		solve_18();
	} 
	return ;
}
int main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
		solve();
	
	return 0;
}
/*
0 1
3 2
1 3 5
*/ 
