#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
using ll=long long;
const int N=100005;
int n;
ll m;
struct Node{
	int x,y;
}a[N],b[N];
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d%d",&a[i].x,&a[i].y),a[i].y+=a[i].x,b[i]=a[i];
	sort(a+1,a+n+1,[&](Node A,Node B){return A.y<B.y;});
	sort(b+1,b+n+1,[&](Node A,Node B){return A.x<B.x;});
	for(int i=0;i<=n;i++){
		m-=b[i].x;
		if(m<0) break;
		ans=max(ans,m/a[1].y*2+i);
	}
	printf("%lld",ans);
	return 0;
}
