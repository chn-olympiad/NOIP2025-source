#include<bits/stdc++.h>
using namespace std;
void file(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
#define ll long long
#define N 5005
#define MOD 998244353
ll a[N],w[N];int c,T,n,m;
int id[N];
bool cmp(const int&i,const int&j){
	if(a[i]*w[j]>a[j]*w[i])return 1;
	if(a[i]*w[j]<a[j]*w[i])return 0;
	if(a[i]>a[j])return 1;
	if(a[i]<a[j])return 0;
	return i<j;
}
ll f[N];
void solve_BF(){
	int cnt=0;
	for(int p=0;p<(1<<n);p++){
		for(int j=0;j<=m;j++)f[j]=0;
		for(int i=1;i<=n;i++){
			w[i]=1+((p>>(i-1))&1);
			id[i]=i;
		}
		sort(id+1,id+1+n,cmp);
		ll sum=0,W=m;
		for(int i=1;i<=n;i++){
			if(W<w[id[i]])continue;
			W-=w[id[i]];
			sum+=a[id[i]];
		}
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		if(f[m]==sum)++cnt;
	}
	printf("%d\n",cnt);
}
int main(){
	file();
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		if(c<=5){solve_BF();continue;}
	}
	return 0;
}
