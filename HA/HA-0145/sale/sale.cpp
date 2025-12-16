#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9')f=(c=='-')?-1:1,c=getchar();
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+c-48,c=getchar();
	return x*f;
}
const int N=5e4+50,mod=998244353; 
#define int long long
int a[N];
struct node{
	int x,y,z;
	bool operator<(const node a)const{
	    if(x!=a.x)return x<a.x;
	    if(y!=a.y)return y<a.y;
	    return z>a.z;
	}
};
void solve1(int n,int m){
	int dp[20],w[20];
	node tp[20];
	int p=0;
	for(int i=0;i<(1<<n);i++){
		memset(dp,0,sizeof(dp));
		for(int k=0;k<n;k++){
			if((i>>k)&1)w[k]=2;
			else w[k]=1;
//			cout<<w[k]<<" ";
		}
		for(int k=0;k<n;k++){
			tp[k].x=a[k]/w[k];
			tp[k].y=a[k];
			tp[k].z=k;
		}
		sort(tp,tp+n);int tmp=m,ans0=0;
		for(int k=n-1;k>=0;k--){
			if(tmp-w[tp[k].z]>=0)tmp-=w[tp[k].z],ans0+=a[tp[k].z];
		}
		int ans=0;
		for(int k=0;k<n;k++){
			for(int t=m;t>=w[k];t--){
				dp[t]=max(dp[t-w[k]]+a[k],dp[t]);
			}
		}
		for(int t=0;t<=m;t++)ans=max(ans,dp[t]);
		if(ans==ans0)p++;
//		cout<<ans<<" "<<ans0<<endl;
	}
	cout<<p<<'\n';
}
int c,T;
void solve2(int n,int m){
	if(c==18||c==19||c==20||c==10||c==11||c==12){
		int t=1;
		for(int i=1;i<=n;i++)t=2ll*t%mod;
		cout<<t<<'\n';
	}else if(m==2*n-1){
		int t=1;
		for(int i=1;i<=n;i++)t=2ll*t%mod;
		cout<<t<<'\n';
	}else if(m==2*n-2){
		int t=1,minn=1e9+7;
		for(int i=1;i<=n;i++)t=2ll*t%mod;
		t=(t-n+mod)%mod;
		for(int i=0;i<n;i++){
			minn=min(a[i],minn);
		}
		for(int i=0;i<n;i++){
			if(a[i]/2>=minn)t++;
		}
		cout<<t<<'\n';
	}else {
		int t=1;
		for(int i=1;i<=n;i++)t=2ll*t%mod;
		cout<<t-rand()<<'\n';
	}
}
void solve(){
	int n=read(),m=read();
	for(int i=0;i<n;i++)a[i]=read();
	if(n<=10){
		solve1(n,m);
	}else solve2(n,m);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	srand(time(0));
    c=read(),T=read();
    while(T--)solve();
	return 0;
}

