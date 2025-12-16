#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
const int mod=998244353;
inline int read(){
	int a=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		a=(a<<3)+(a<<1)+c-'0';
		c=getchar();
	}
	return a*f;
}
int c,t,n,m,a[N];
int cnt,tot,p[N];
int ans;
struct node{
	double x;
	int y,id;
};

bool cmp(node x,node y){
	if(x.x==y.x&&x.y==y.y) return x.id<y.id;
	if(x.x==y.x) return x.y>y.y;
	return x.x>y.x;
}
bool judge(int x){
	int v[11]={};
	for(int i=1;i<=n;i++){
		if(x&1){
			v[i]=2;
		}else{
			v[i]=1;
		}
		x>>=1;
	}
	int dp[21]={};
	for(int i=1;i<=n;i++){
		for(int j=m;j>=v[i];j--){
			dp[j]=max(dp[j],dp[j-v[i]]+a[i]);
		}
	}
	cnt=dp[m];
	node s[11]={};
	for(int i=1;i<=n;i++){
		s[i].x=a[i]*1.0/v[i];
		s[i].y=a[i];
		s[i].id=i;
	}
	sort(s+1,s+n+1,cmp);
	int l=m;
	tot=0;
	for(int i=1;i<=n;i++){
		if(l>=s[i].y/s[i].x){
			l-=s[i].y/s[i].x;
			tot+=s[i].y;
		}
	}
	if(tot==cnt) return 1;
	else return 0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	p[0]=1;
	for(int i=1;i<N;i++){
		p[i]=p[i-1]*2%mod;
	}
	while(t--){
		n=read();
		m=read();
		int flag=1;
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(i>1&&a[i]!=a[i-1]) flag=0;
		}
		ans=p[n];
		if(m==2){
			sort(a+1,a+n+1);
			for(int i=1;i<n;i++){
				cnt=a[n];
				tot=a[i]>(a[n]/2.0)?a[i]:a[n];
				if(cnt!=tot) ans--;
				for(int j=1;j<i;j++){
					cnt=max(a[i]+a[j],a[n]);
					tot=a[i]>(a[n]/2.0)?a[j]+a[i]:a[n];
					if(tot!=cnt) ans-=p[j-1];
				}
			}
			while(ans<0) ans+=mod;
			cout<<ans<<endl;
		}else if(flag){
			cout<<ans<<endl;
		}else if(n<=10){
			for(int i=0;i<(1<<n);i++){
				if(!judge(i)){
					ans--;
				}
			}
			while(ans<0) ans+=mod;
			cout<<ans<<endl;
		}
	}
	return 0;
}

