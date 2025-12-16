#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
const int N=1e5+5;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return x*f;
}
struct node{
	int x,y,sum;
	bool operator<(node xx)const{
		return sum<xx.sum;
	}
}a[N];
int n,m,ans,pre[N];
inline bool cmp(node xx,node yy){
	return xx.x<yy.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i].x=read(),a[i].y=read(),a[i].sum=a[i].x+a[i].y;
	sort(a+1,a+n+1);
	int val=a[1].sum;
	ans+=m/val*2;
	m-=m/val*val;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i].x;
//	for(int i=1;i<=n;i++)printf("%lld %lld\n",a[i].x,a[i].y);
	int p=0;
	for(int i=1;i<=n;i++){
		if(pre[i]<=m)p=i;
	}
	ans+=p,m-=pre[p];
//	printf("%lld %lld %lld\n",ans,m,p);
//	printf("%lld %lld\n",p,m);
	while(1){
		int j=p;
		while(j<n&&pre[j]-pre[p]<=val+m)j++;
//		printf("%lld %lld %lld\n",j,pre[j],pre[p]);
		if(pre[j]-pre[p]>val+m)j--;
		if(j-p<2)break;
		ans+=j-p;
		ans-=2;
		m+=val;
		m-=pre[j]-pre[p];
//		printf("%lld %lld\n",j,p);
		p=j;
	}
	printf("%lld",ans);
	return 0;
}
