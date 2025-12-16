#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,sum=1e18,pos,ans;
bool bj=1;
struct Node {
	long long x,y;
} a[N];
bool cmp(Node aa,Node bb) {
	if(aa.x!=bb.x) return aa.x<bb.x;
	return aa.y<bb.y;
} 
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1; i<=n; i++) {
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y) bj=0;
	}
	if(bj) {
		for(int i=1; i<=n; i++) {
			if(a[i].x<sum) {
				pos=i;
				sum=a[i].x;
			}
		}
		printf("%lld",m/sum);
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1; i<=n; i++) {
		if(a[i].x+a[i].y<sum) {
			pos=i;
			sum=a[i].x+a[i].y;
		}
	}
	ans+=m/sum*2;
	m-=m/sum*sum;
	if(m) {
		for(int i=1; i<=n; i++) {
			if(m>a[i].x) {
				ans++;
				m-=a[i].x;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
