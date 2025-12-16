#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0;bool f=0;char ch=getchar();
	while(ch<'0'||ch>'9')f^=(ch=='-'),ch=getchar();
	while('0'<=ch&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return f?-x:x;
}
const int Maxn=1e5+5;
int n,m;
struct node{
	int x,y;
}a[Maxn];

int f[Maxn];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i]={read(),read()};
	}
	sort(a+1,a+1+n,[&](node a,node b){return (a.x==b.x?a.y>b.y:a.x<b.x);});
	for(int i=1;i<=n;i++)f[i]=f[i-1]+a[i].x;
	int ans=0,mn=1e18;
	for(int i=1;i<=n;i++)mn=min(mn,a[i].x+a[i].y);
	int p=1,sum=0;
	
//	for(int i=1;i<=n;i++){
//		if(mn<a[i].x+a[i].y)continue;
//		
////		printf("%d:%d %d\n",i,a[i].x,a[i].y);
//		while(p+1<i&&a[p].x+a[p+1].x<=mn&&sum+a[p].x+a[p+1].x<=m)sum+=a[p].x+a[p+1].x,p+=2;
//		
//		int tp=m-sum;tp=max(0ll,tp);
//		int res=tp/mn*2+p-1;
//		tp%=mn;
////		printf("hege  %d %d %d   %d\n",p,res,tp,m/mn);
//		int pp=p;
//		while(pp<=n&&tp>=a[pp].x)res++,tp-=a[pp].x,pp++;
//		ans=max(ans,res);
//		
//		
//	}
	
	
	ans=0;
	for(int j=0;j<=n;j++){
		if(m>=f[j])ans=max(ans,j+(m-f[j])/mn*2ll);
	}
	
	printf("%lld\n",ans);
	return 0;
}
/*
2 10
4 1
3 3

*/

