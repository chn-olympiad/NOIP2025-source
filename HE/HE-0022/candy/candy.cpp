#include<bits/stdc++.h>
#define IL inline
#define mp make_pair
#define pb push_back
#define rpt(a,b,c) for(int a=b;a<=c;a++)
#define tpr(a,b,c) for(int a=b;a>=c;a--)
using namespace std;
typedef long long LL;
const int N=1e5+10;
const LL inf=1e18;
int n;
LL m,val=inf;
struct node{LL x,y;}a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	rpt(i,1,n)scanf("%lld%lld",&a[i].x,&a[i].y),val=min(val,a[i].x+a[i].y);
	sort(a+1,a+n+1,[](node x,node y){return x.x<y.x;});
	LL ans=0,now=0;
	int p=0;
	rpt(i,1,n)if(m>=a[i].x)now++,m-=a[i].x,p=i;
	now+=2*(m/val),m%=val,ans=max(ans,now);
	for(;p;p--){
		m+=a[p].x,now+=2*(m/val)-1,m%=val;
		ans=max(ans,now);
	}
	printf("%lld",ans);
	return 0;
}

