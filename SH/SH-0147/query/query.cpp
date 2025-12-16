#include<bits/stdc++.h>
using namespace std;
void file(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
#define ll long long
#define ull unsigned long long
#define N 50005
#define Q 1030
ll a[N],s[N],f[N];int L[Q],R[Q],n,nQ;
ull get(ll x){
	if(x>=0)return x;
	ull res=1ull<<63;
	res-=(ull)(-x);
	res+=1ull<<63;
	return res;
}
int q[N],l=1,r=0;
bool spA=1;
void solve_A(){
	for(int iQ=1;iQ<=nQ;iQ++){
		int a=L[iQ];
		l=1,r=0;
		for(int i=1;i<=n;i++){
			while(l<=r&&i-q[l]>=a)++l;
			while(i<=n-a+1&&l<=r&&(s[q[r]+a-1]-s[q[r]-1])<(s[i+a-1]-s[i-1]))--r;
			q[++r]=i;
			f[i]=s[q[l]+a-1]-s[q[l]-1];
		}
		ull res=0;
		for(int i=1;i<=n;i++)res^=get(i*f[i]);
		printf("%llu\n",res);
	}
}
ll mn[N][20],mx[N][20];
int qmin(int l,int r){
	int k=log(r-l+1)/log(2);
	return min(mn[l][k],mn[r-(1<<k)+1][k]);
}
int qmax(int l,int r){
	int k=log(r-l+1)/log(2);
	return max(mx[l][k],mx[r-(1<<k)+1][k]);
}
int main(){
	file();
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	scanf("%d",&nQ);
	for(int i=1;i<=nQ;i++)scanf("%d%d",&L[i],&R[i]);
	for(int i=1;i<=nQ;i++)if(L[i]!=R[i])spA=0;
	solve_A();
	return 0;
}
