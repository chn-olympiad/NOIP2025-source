#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int id,n,t,m,ans,c[5005][5005];
int tot,a[5005];
struct node{
	int w,price;
	double val;
}p[5005];
bool cmp1(node a,node b){
	return a.val>b.val;
}
bool cmp2(node a,node b){
	return a.price>b.price;
}
void solve(int x,int w){
	p[x].w=w;
	p[x].val=a[x]/w;
	p[x].price =a[x];
	if(x==n){
		tot=m;
		int sum=0,s=0;
		sort(p+1,p+n+1,cmp1);
		for(int i=1;i<=n;i++){
			if(tot){
				sum+=p[i].price ;
				tot-=p[i].w;
			}
		}
		tot=m;
		sort(p+1,p+n+1,cmp2);
		for(int i=1;i<=n;i++){
			if(tot){
				s+=p[i].price ;
				tot-=p[i].w;
			}
		}
		if(sum>=s) ans++;
		return;
	}
	solve(x+1,1);
	solve(x+1,2);
	return ;
}
bool flag;
int ksm(int x,int p){
	int as=1,b=x;
	while(p){
		if(p&1) as*=b%mod;
		p>>=1%mod;
		b*=b%mod;
	}
	return as%mod;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	id=read(),t=read();
	while(t--){
		memset(p,0,sizeof(p));
		memset(a,0,sizeof(a));
		ans=0;
		flag=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(a[i]!=a[i-1]&&i>1) flag=1;
		} 
		if(m==2){
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i++)
				for(int j=1;j<i;j++){
					for(int k=1;k<j;k++){
						if(a[j]+a[k]<a[i]&&a[i]*1.0/2<a[j]) ans+=2;
					}
				}
			cout<<(ksm(2,n)-ans+mod)%mod;
			continue;
		}
		if(n<=10){
			solve(1,1);
			solve(1,2);
			cout<<ans%mod<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			c[i][0]=c[i][i]=1;
			for(int j=1;j<i;j++){
				c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
			}
		}
			
		if(m%2==1){
			for(int i=1;i<=n;i+=2){
				ans=(ans+c[n][i])%mod;
			}
			ans++;
		}
		if(m%2==0){
			for(int i=0;i<=n;i+=2) {
				ans=(ans+c[n][i])%mod;
			}
		}
		cout<<ans<<endl;
	}
}

