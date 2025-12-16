#include<bits/stdc++.h>
using namespace std;
void file(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
#define ll long long
#define N 100005
ll x[N],y[N],m;int n;
bool spA=1;
void solve_A(){
	ll cost=*min_element(x+1,x+1+n);
	ll res=m/cost;
	printf("%lld",res);
}
ll w[N*2],f[10005];
void solve_DP(){
	for(int i=1;i<=n;i++)
		for(int j=w[i];j<=m;j++)
			f[j]=max(f[j],f[j-w[i]]+2);
	for(int i=n+1;i<=2*n;i++)
		for(int j=m;j>=w[i];j--)
			f[j]=max(f[j],f[j-w[i]]+1);
	printf("%lld",f[m]);
}
bool spB=1;
void solve_B(){
	ll c1=*min_element(w+1,w+1+n);
	ll res=m/c1*2;
	m%=c1;
	sort(w+1+n,w+1+2*n);
	for(int i=n+1;i<=2*n;i++){
		if(m<w[i])break;
		m-=w[i];
		res++;
	}
	printf("%lld",res);
}
void solve(){
	sort(w+1+n,w+1+2*n);
	ll c1=*min_element(w+1,w+1+n);
	ll res=m/c1*2,c2=0;
	for(int i=n+1;i<=2*n;i++){
		c2+=w[i];
		ll W=m-c2;
		res=max(res,i-n+W/c1*2);
	}
	printf("%lld",res);
}
int main(){
	file();
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]!=y[i])spA=0;
		if(x[i]<y[i])spB=0;
	}
	if(spA){solve_A();return 0;}
	for(int i=1;i<=n;i++){
		w[i]=x[i]+y[i];
		w[i+n]=x[i];
	}
	if(spB){solve_B();return 0;}
	if(n<=1000&&m<=10000){solve_DP();return 0;}
	solve();
	return 0;
}
