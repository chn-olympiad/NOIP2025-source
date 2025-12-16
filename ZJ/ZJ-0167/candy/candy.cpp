#include<bits/stdc++.h>
#define ll long long
#define inf64 (ll)0x3f3f3f3f3f3f3f3f
#define inf32 (int)0x3f3f3f3f
#define _inf32 (int)0xc0c0c0c0
#define _inf64 (ll)0xc0c0c0c0c0c0c0c0
#define N 100010
inline int in(){
	int sum=0;
	bool op=0;
	char c=getchar();
	while(c<48||57<c)op=(c==45?1:0),c=getchar();
	while(48<=c&&c<=57)sum=(sum<<3)+(sum<<1)+c-48,c=getchar();
	return op?(~sum)+1:sum;
}
using namespace std;
int n;
ll m,minn=inf64,ans;
struct Point{
	ll x,y;
	bool operator<(const Point &P)const{
		return x<P.x;
	}
}a[N];
int main(){
//	system("fc candy.out candy7.ans");
//	freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n);
	ans=max(ans,m/minn<<1);
	ll sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		if(sum<=m){
			ans=max(ans,((m-sum)/minn<<1)+i);
		}
	}
	printf("%lld\n",ans);
}