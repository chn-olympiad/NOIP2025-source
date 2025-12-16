#include<algorithm>
#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
bool Test_MLE_start;
constexpr int N=1e5+10;
int _=1,n,m,ans=0,minn=2e18,minp=0,sum[N];
struct node{int x,y;}a[N];
inline int reads(){
	int c=getchar(),x=0,f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}
	return x*f;
} 
inline void files(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
inline void clr(){
//	Don't Forget!
	
}
bool Test_MLE_end;
signed main(){
//	printf("%lf Mb\n",(&Test_MLE_end-&Test_MLE_start-1)/1024.0/1024.0);
	files();
//	_=reads();
	while(_--){
		clr();n=reads(),m=reads();
		for(int i=1;i<=n;i++) a[i].x=reads(),a[i].y=reads();
		sort(a+1,a+n+1,[](node a,node b){return a.x==b.x?a.y<b.y:a.x<b.x;});
		for(int i=1;i<=n;i++){
			if(minn>a[i].x+a[i].y) minn=a[i].x+a[i].y,minp=i;
			sum[i]=sum[i-1]+a[i].x;
		}for(int i=0;i<=n;i++){
			int cst=sum[i];
			if(cst>m) continue;
			int res=i+(m-cst)/minn*2;
			ans=max(ans,res);
		}printf("%lld\n",ans);
	}return 0;
}
/*
经典还剩10min  Only 10 min.
啥也不会我要倒闭了   I can't do anything. 
给我个一等吧 Please give a 1=.
我是SD-S01020 I'm SD-S01020.
我的同学有SD-S00004 I have a friend who is SD-S00004.
我觉得他AK了，全世界就我不会T2T3T4 I think he is going wo AK,only me can't solve T2T3T4.
!noip@Nov29,2025:dream
*/
