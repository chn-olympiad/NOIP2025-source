#include <bits/stdc++.h>
const int N=1e5+10;
using namespace std;
typedef long long ll;
int n,tot,flag=1;
ll m,ans;
struct node1{
	ll x,y;
	bool operator<(const node1& other) const{
		return x<other.x;
	}
} a[N];
struct node2{
	int type;
	ll v;
	double w;
	bool operator<(const node2& other) const{
		return w<other.w;
	}
} b[N<<1];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y)
			flag=0; 
	}
	if(flag){
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			ans+=1ll*(m/a[i].x);
			m%=a[i].x;
		}
		printf("%lld",ans);
		return 0;
	}
	for(int i=1;i<=n;i++){
		b[++tot]={0,a[i].x,(double)a[i].x};
		b[++tot]={1,a[i].x+a[i].y,(double)(a[i].x+a[i].y)/2};
	}
	sort(b+1,b+tot+1);
	for(int i=1;i<=tot;i++)
		if(m>=b[i].v){
			if(!b[i].type){
				m-=b[i].v;
				ans++;
			}else{
				ans+=1ll*(m/b[i].v)*2;
				m%=b[i].v;
			}
		}
	printf("%lld",ans);
	return 0;
}
