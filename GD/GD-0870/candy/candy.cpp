#include <bits/stdc++.h>
#define int long long
#define N 200005
using namespace std;
int n,m,x[N],y[N],w[N],cnt,f[N],ans,p;
//w是花费
int sub=1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//system("fc candy.out candy1.ans");
	scanf("%lld%lld",&n,&m);
	for(int i = 1; i <= n; i++ ){
		scanf("%lld%lld",&x[i],&y[i]); //输入花费
		if(x[i]<y[i]) sub=0;
		w[i]=x[i]+y[i];
	}
	if(sub&&m>=2e5){
		sort(w+1,w+1+n);
	ans=m/w[1]*2;
	p=m%w[1];
	sort(x+1,x+1+n);
	for(int i = 1; i <= n; i++ ){
		if(p>=x[i]) p-=x[i], ans++;
	}
	printf("%lld",ans);
		return 0;
	}
	for(int i = 1; i <= n; i++ ){
		for(int j = w[i]; j <= m; j++ ){
			f[j]=max(f[j],f[j-w[i]]+2);
		}
	}
	for(int i = 1; i <= n; i++ ){
		for(int j = m; j >= x[i]; j-- ){
			f[j]=max(f[j],f[j-x[i]]+1);
		}
	}
	printf("%lld",f[m]); 
	return 0;
}
