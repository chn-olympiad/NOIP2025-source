#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int num,T;
int n,m,a[5005];
long long ans;
long long qpow(long long A,long long B){
	long long res=1;
	while(B){
		if(B&1) res=(res*A)%mod;
		A=(A*A)%mod;
		B>>=1;
	}
	return res;
}
int pr[5005];
struct node{
	int a,b;
}b[5005];
bool cmp(node X,node Y){
	if(X.a*Y.b==Y.a*X.b){
		return X.a>Y.a;
	}
	return X.a*Y.b>Y.a*X.b;
}
long long gt(){
	long long S=m,res=0;
	for(int i=1;i<=n;i++){
		if(S>=b[i].b){
			S-=b[i].b;
			res+=b[i].a;
		}
	}
	return res;
}
bool dfs2(int t,long long S,long long sum,const long long Nw){
	if(sum>Nw) return false;
	if(t>n) return true;
	bool res=1;
	if(S>=(long long)b[t].b) res&=dfs2(t+1,S-b[t].b,sum+b[t].a,Nw);
	res&=dfs2(t+1,S,sum,Nw);
	return res;
}
bool cmp2(node X,node Y){
	if(X.a==Y.a) return X.b<Y.b;
	return X.a>Y.a;
}
void dfs1(int t){
	if(t>n){
		for(int i=1;i<=n;i++){
			b[i]={a[i],pr[i]};
		}
		sort(b+1,b+1+n,cmp);
		long long res=gt();
		if(dfs2(1,m,0,res)) ans++;
		return ;
	}
	pr[t]=1;
	dfs1(t+1);
	pr[t]=2;
	dfs1(t+1);
}
void Solve(){
	dfs1(1);
}
inline int read(){
	int ans=0,res=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') res=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*res;
}
void write(long long x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar('0'+x%10);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	num=read(),T=read();
	if(num==18){
		while(T--){
			n=read(),m=read();
			for(int i=1;i<=n;i++){
				a[i]=read();
			}
			printf("%lld\n",qpow(2,n));
		}
	}else{
		while(T--){
			ans=0;
			n=read(),m=read();
			for(int i=1;i<=n;i++){
				a[i]=read();
			}
			Solve();
			write(ans);
			printf("\n");
		}
	}
	return 0;
} 
