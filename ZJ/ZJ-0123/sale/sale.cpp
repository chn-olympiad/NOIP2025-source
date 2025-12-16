#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll _=5005,M=998244353;
ll qp(ll x,ll y){ll z=1;for(;y;y>>=1,x=x*x%M)if(y&1)z=z*x%M;return z;}
ll ID,N,n,m,s,a[_],pw[_],F[_],G[_],i,j;int t,b[_],c[_][_];
ll C(ll x,ll y){return (y==0)?1:((x<y||y<0)?0:F[x]*G[y]%M*G[x-y]%M);}
void P(){
	cin>>n>>m;s=0;
	for(i=0;i<n;i++)cin>>a[i];
	sort(a,a+n);
	for(i=0;i<n;i++)b[i]=lower_bound(a,a+n,a[i]*2)-a;
	for(i=0;i<n;i++)for(t=0,j=1;j<n;j++){
		while(t<n&&a[t]<a[j]-a[i])t++;
		c[i][j]=t;
	}
	for(i=0;i<n;i++)for(j=b[i]-1;a[j]>a[i];j--)
		(s+=pw[c[i][j]]*C(n-i-2,m-2-(n-j-1)))%=M;
	cout<<((pw[n]-s)%M+M)%M<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	for(pw[0]=i=1;i<_;i++)pw[i]=pw[i-1]*2%M;
	for(F[0]=i=1;i<_;i++)F[i]=F[i-1]*i%M;
	for(i=_-1,G[i]=qp(F[i],M-2);i;i--)G[i-1]=G[i]*i%M;
	cin>>ID>>N;while(N--)P();
}