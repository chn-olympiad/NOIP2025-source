#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define mp make_pair
#define f first
#define s second
#define pint pair<int,int>
#define pb push_back
#define fin(x) (freopen(#x".in","r",stdin),0)
#define fout(x) (freopen(#x".out","w",stdout),0)
#define file(x) (fin(x),fout(x))
#define oF(l,r,i) for(int i=l;i<=r;i++)
#define of(l,r) for(int i=l;i<=r;i++)
#define tF(n,i) oF(1,n,i)
#define tf(n) oF(1,n,i)
#define nF(i) oF(1,n,i)
#define nf() oF(1,n,i)
#define mod 998244353
ll read(){
	ll x=0;
	char c=getchar();
	while(c<48)c=getchar();
	while(c>47)x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x;
}
void write(ll x){
	if(x>9)write(x/10);
	putchar(x%10|48);
}
int xxx=file(sale);
int cid=read(),T=read();
int a[5005];
int C[5005][5005],pw[5005];
signed main(){
	for(int i=0;i<=5000;i++)for(int j=C[i][0]=1;j<=i;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	pw[0]=1;
	for(int i=1;i<=5000;i++)pw[i]=(pw[i-1]<<1)%mod;
	for(int $=1;$<=T;$++){
		int n=read(),m=read(),ans=0;
		nf()a[i]=read();
		sort(a+1,a+n+1);
		for(int p=n;p;p--){
			for(int q=p-1,pt=1;q&&a[q]<<1>a[p];q--){
				if(a[p]==a[q])continue;
				while(a[pt]+a[q]<a[p])pt++;
				if(n-q-1>=m-2-n+p&&m-2-n+p>=0){
//					cerr<<p<<"["<<a[p]<<"]"<<' '<<q<<"["<<a[q]<<"]"<<"("<<pt<<"["<<a[pt]<<"]"<<"):"<<C[n-q-1][m-2-n+p]*pw[pt-1]%mod<<'\n';
					(ans+=C[n-q-1][m-2-n+p]*pw[pt-1])%=mod;
				}
			}
		}
		write((pw[n]+mod-ans)%mod);putchar(10);
	}
}
