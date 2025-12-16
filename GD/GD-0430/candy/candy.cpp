#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int n;
struct node{
	int x,y;
}a[N];
bool cmp(node a,node b){
	return a.x+a.y<b.x+b.y;
}
int b[N];
long long m;
long long ans = 0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	long long sum = 0;
	for(int i = 1;i<=n;++i){
		scanf("%d%d",&a[i].x,&a[i].y);
		b[i] = a[i].x;
		sum+=b[i];
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
	long long f = a[1].x+a[1].y;
	if(m>sum){
		long long c = (m-sum)/f;
		ans+=c*2;
		m-=c*f;
	}
	long long res = m/f*2;
	for(int i = 1;i<=n;++i){
		m-=b[i];
		if(m<0)break;
		res = max(res,i+m/f*2);
	}
	printf("%lld",ans+res);
	return 0;
} 
