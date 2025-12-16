#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0;
	char c;
	while(c=getchar())if(c>='0'&&c<='9')break;
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return x;
}
const int N=100005;
int n;
long long m;
struct node{
	long long x,y;
}a[N];
inline bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	long long minn=1e18;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	long long ans=m/minn*2ll;
	for(int i=1;i<=n;++i){
		m-=a[i].x;
		if(m<0)break;
		ans=max(ans,m/minn*2ll+(long long)i);
	}
	cout<<ans;
}
