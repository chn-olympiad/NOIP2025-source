#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,M=1e7+10;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
} 
struct thing{
	int hea,va;
};
int n,m,minx=LONG_LONG_MAX;
int x[N],y[N];
bool flag=1;
vector<int> num[N];
int cnt;
thing th[M];
int dp[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		x[i]=read();y[i]=read();
		minx=min(minx,min(x[i],y[i]));
		if(x[i]!=y[i]) flag=0;
	}
	if(flag){
		printf("%lld",m/minx);
	}else{
		for(int i=1;i<=n;i++){
			th[++cnt]={x[i],1};
			int hea=x[i]+y[i],va=2;
			while(hea<=m){
				th[++cnt]={hea,va};
				va*=2;hea*=2;
			}
		}
		for(int i=1;i<=cnt;i++){
			for(int j=m;j>=th[i].hea;j--){
				dp[j]=max(dp[j],dp[j-th[i].hea]+th[i].va);
			}
		}
		printf("%lld",dp[m]);
	}
	
	return 0;
}
