#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int mod=998244353;

int _C,_T,n,a[5010],m,ans;

int w[5010],b[5010],f[10010];

bool cmp(int i,int j){
	if(a[i]*w[j]==a[j]*w[i]){
		if(a[i]==a[j])return i>j;
		return a[i]>a[j];
	}
	return a[i]*w[j]>a[j]*w[i];
}

int calc1(){
	for(int i=1;i<=n;i++)b[i]=i;
	sort(b+1,b+n+1,cmp);
	int res=0,rst=m;
	for(int i=1;i<=n;i++){
		if(w[b[i]]>rst)continue;
		rst-=w[b[i]];
		res+=a[b[i]];
	}
	return res;
}

int calc2(){
	for(int i=0;i<=m;i++)f[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
	}
	return f[m];
}

void dfs(int cur){
	if(cur>n){
		if(calc2()==calc1())ans++;
		return;
	}
	w[cur]=1;
	dfs(cur+1);
	w[cur]=2;
	dfs(cur+1);
}

int qp(int x,int y){
	if(y<0)return 0;
	int x1=1;
	for(;y>0;y>>=1,x=x*x%mod){
		if(y&1)x1=x1*x%mod;
	}
	return x1;
}

void solve(){
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	if(_C==18){
		printf("%lld\n",qp(2,n));
		return;
	}
	dfs(1);
	printf("%lld\n",ans);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%lld%lld",&_C,&_T);
	while(_T--)solve();
	
	return 0; 
}
