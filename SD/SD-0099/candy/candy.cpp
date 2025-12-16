#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+10;
int n;
LL m;
struct node{
	int x,y,s;
}a[N];
int rem[N];
LL ans,res;

bool cmp(node a,node b){
	return a.s<b.s;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%d%d",&x,&y);
		a[i]={x,y,x+y};
		rem[i]=x;
	}
	sort(a+1,a+n+1,cmp);
	sort(rem+1,rem+n+1);
	
	LL s=0;
	for(int i=0;i<=n;i++){
		s+=rem[i];
		if(s>m) break;
		LL tmp=m-s;
		res=(LL)i;
		res+=tmp/(LL)a[1].s*(LL)2;
		ans=max(ans,res);
	}
	printf("%lld\n",ans);
	
	return 0;
}
