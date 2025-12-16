#include<bits/stdc++.h>
#define ll long long
#define x first
#define y second 
using namespace std;
const int N=1e5+5;
int n;
ll m;
pair<int,int> a[N];
ll Min=0x3f3f3f3f,cnt;
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
	}
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i].y<Min){
			Min=a[i].x+a[i].y;
			cnt=i;
		}
	}
//	for(int i=1;i<=n;i++){
//		printf("%d %d\n",a[i].x,a[i].y);
//	}
//	printf("%d\n",cnt);
	for(int i=1;i<=cnt;i++){
		if(m-a[i].x<0){
			printf("%lld",ans);
			return 0;
		}
		if(a[i].x>=a[cnt].y){
			cnt=i;
			break;
		}
		m-=a[i].x;
		ans++;
	}
	ans+=m/Min*2;
	m-=m/Min*Min;
	for(int i=cnt;i<=n;i++){
		if(m-a[i].x<0){
			printf("%lld",ans);
			return 0;
		}
		m-=a[i].x;
		ans++;
	}
	printf("%lld",ans);
	return 0;
}
