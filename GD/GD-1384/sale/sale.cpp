#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;

const int N=105,M=998244353;

struct cdy{
	long long w;
	int v,num;
}a[N],b[N];
 
int n,m,x,y,c,T;
long long ans;

bool cmp(cdy a,cdy b){
	double ca=a.w/a.v,cb=b.w/b.v;
	if(ca!=cb) return ca>cb;
	if(a.w!=b.w) return a.w>b.w;
	return a.num<b.num;
}

long long count(){
	long long f[N][N*2];
	for(int i=0;i<=n;i++){
		for(int j=0;j<=m;j++) f[i][j]=0;
	}
	for(int i=1;i<=n;i++){
		for(long long j=1;j<=m;j++) f[i][j]=max(f[i][j],f[i-1][j]);
		for(long long j=m;j>=1;j--){
			if(j>=a[i].v) f[i][j]=max(f[i][j],f[i][j-a[i].v]+a[i].w);
		}
	}	
	return f[n][m];
}

void dfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		} 
		sort(b+1,b+n+1,cmp);
		int cnt=0;long long sum=0;
		for(int i=1;i<=n;i++){
			if(cnt+b[i].v<=m){
				cnt+=b[i].v;sum+=b[i].w;
			}	
		}
		if(sum>=count()){
			ans++;ans%=M;
		} 
		return;
	}
	a[k].v=1;dfs(k+1);
	a[k].v=2;dfs(k+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();cout.tie();
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].w;	
			a[i].num=i;
		} 
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
} 
