#include<bits/stdc++.h> 
#define int long long
using namespace std;
template<typename T>inline void read(T&x){
	x=0;char c;int sgin=1;
	do{
		c=getchar();
		if(c=='-')sgin=-1;
	}while(!isdigit(c));
	do{
		x=(x<<3)+(x<<1)+(c&15);
		c=getchar();
	}while(isdigit(c));
	x*=sgin;
}
const int N=1e5+20;
struct node{
	int x,y,sum;
}a[N];

bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	read(n);
	read(m);
	int mi=1e10,mix=0;
	for(int i=1;i<=n;i++){
		read(a[i].x);
		read(a[i].y);
		if(mi<a[i].x+a[i].y)mix=a[i].x;
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
//	putchar('\n');
//	putchar('\n');
//	putchar('\n');
//	putchar('\n');
//	putchar('\n');
//	for(int i=1;i<=n;i++)cout<<a[i].x<<' '<<a[i].y<<'\n';
	int ans=(m/mi),cnt=m%mi;
	int ans_114514=ans*2;
	bool flag=true;;
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i].y==mi)flag=false;
		a[i].sum=a[i-1].sum+a[i].x;
		int k=(a[i].sum-cnt+mi-1)/mi;
		int total=k*mi+cnt;
		k*=2;
		if(flag){
			if((total-mix)>=a[i].sum)k--,total-=mix; 
		}
		if(k>=0)ans_114514=max(ans_114514,ans*2-k+i);
		else ans_114514=max(ans_114514,ans*2+i);
//		cout<<i<<":"<<k<<' '<<total<<' '<<ans_114514<<' '<<a[i].sum<<' '<<flag<<'\n';
	}
	printf("%lld",ans_114514);
	return 0; 
}
// CCF 对反悔贪心这么执着么？CSP-S 考了 NOIP 又考  
// luogu 1317007 
