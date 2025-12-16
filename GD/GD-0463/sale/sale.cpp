#include<bits/stdc++.h>

using namespace std;

//¶à²âÇå¿Õ

#define int long long

const int mod=998244353;

int c,t;
int n,m,mo,sum;
int fg1,fg2;
int now;
bool vis[5010];
int ans;
int b[5010];
int pre[5010];

struct node{
	int a,b;
}a[5010];

bool cmp(node a,node b){
	if(a.a/a.b!=b.a/b.b) return a.a/a.b>b.a/b.b;
	return a.a>b.b;
}

bool cmp1(node a,node b){
	return a.a>b.a;
}

int ksm(int a,int b){
	if(b==0) return 1;
	if(b%2==0){
		int qwq=ksm(a,b/2);
		return qwq*qwq%mod;
	}
	return a*ksm(a,b-1)%mod;
} 

signed main(){
	//freopen("sale2.in","r",stdin);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(vis,0,sizeof(vis));
		scanf("%lld%lld",&n,&m);
		
		now=0;fg1=fg2=0;
		mo=m;sum=0;ans=0;
		
		for(int i=1;i<=n;i++){
			pre[i]=i;
			scanf("%lld",&a[i].a);
			b[i]=a[i].a;
			a[i].a*=2;
		}
		printf("%lld\n",ksm(2,n));
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
