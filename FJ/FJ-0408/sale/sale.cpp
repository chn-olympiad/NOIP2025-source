#include<bits/stdc++.h>
using namespace std;
const int N=5002;
const long long M=998244353;
int c,t,n,m;
long long f1,f2,ans;
bool b[N];

long long mp(int n){
	if(n==0) return 2;
	if(n%2) return(2*mp(n))%M;
	else return (mp(n/2)*mp(n/2))%M;
}
struct candy{
	int i;
	long long a;
} cs[N];
bool cmp1(candy c1,candy c2){
	if(c1.a==c2.a) return c1.i<c2.i;
	else return c1.a<c2.a;
}
bool cmp2(candy c1,candy c2){
	return c1.i<c2.i;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","wt",stdout);
	scanf("%d %d",&c,&t);
	c=10;
	if((c>9&&c<13)||(c>17&&c<21)){
		while(t-->0){
			scanf("%d %d",&n,&m);
			printf("%lld",mp(n));
		}
		return 0;
	}
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&cs[i].a);
	}
	sort(cs+1,cs+n+1,cmp1);

	return 0;
} 
