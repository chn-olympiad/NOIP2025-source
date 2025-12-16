#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5;
struct node{
	int c1,c2;
}b[N];
bool cmp(node x,node y){
	return (x.c1+x.c2)<(y.c1+y.c2);
}
bool cmp1(node x,node y){
	return x.c1<y.c1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	int n,x,y,j=1;
	ll m,maxn=0,ans=0,c;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d%d",&b[i].c1,&b[i].c2);
	sort(b+1,b+n+1,cmp);
	x=b[1].c1,y=b[1].c2,c=m;
	sort(b+1,b+n+1,cmp1);
	for(int i=m/(x+y);i>=0;i--){
		ans+=(ll)(i)*2ll,c-=(ll)(x+y)*(ll)(i);
		while(j<=n&&c>=b[j].c1) ans++,c-=b[j].c1,j++;
		maxn=max(maxn,ans);
		ans-=(ll)(i)*2ll,c+=(ll)(x+y)*(ll)(i);
	}
	printf("%lld",maxn);
	return 0;
} 
