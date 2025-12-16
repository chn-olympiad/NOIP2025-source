#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e5+10;
struct node{
	long long a,b,c;
}l[N];
int n;
int st[N],tot;
long long m,ans,sum,minac=0x3f3f3f3f3f3f3f3f;
bool cmp(node d,node e){
	return d.a<e.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&l[i].a,&l[i].b);
		l[i].c=l[i].a+l[i].b;
		if(minac>l[i].c) minac=l[i].c; 
	}
	sort(l+1,l+1+n,cmp);
	for(int i=0;i<=n;i++){
		m-=l[i].a;
		if(m<0) break;
		ans=max(ans,m/minac*2+i);
	}
	printf("%lld",ans);
	return 0;
}
