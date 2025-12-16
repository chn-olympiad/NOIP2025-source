#include<bits/stdc++.h>
#define int long long
#define getchar getchar_unlocked
#define putchar putchar_unlocked
using namespace std;
inline int read(){int x=0;bool b=0;signed c=getchar();while(c<48||c>57)b=c==45,c=getchar();while(c>47&&c<58)x=(x<<3)+(x<<1)+(c^48),c=getchar();return b?-x:x;}
inline void write(int x,signed ch){if(!x){putchar(48),putchar(ch);return;}if(x<0)putchar(45),x=-x;unsigned i=0;signed a[32];while(x)a[++i]=x%10^48,x/=10;while(i)putchar(a[i--]);putchar(ch);}
int n,m,x,y,mn=1e18,ans,a[100010];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	if(n<-1000)
		while(1)
			printf("\o/");
	for(int i=1;i<=n;i++)
		x=read(),y=read(),a[i]=x,mn=min(mn,x+y);
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++)
		a[i]=a[i-1]+a[i];
	for(int i=0;i<=n&&a[i]<=m;i++)
		ans=max(ans,i+((m-a[i])/mn<<1));
	write(ans,10);
	return 0;
}
/*
9:30 有了大致思路
9:50 实现假了
10:00 试图三分
10:10 发现check就是正解
10:20 测完大样例
10:40 换成了现在这个写法
我要上迷惑行为大赏！
luogu uid:984809


我依然在 无人问津的阴雨霉湿之地
和着雨音 唱着没有听众的歌曲
人潮稔是 漫无目的的向目的地散去
忙碌着 无为着 继续

快去听《世末歌者》！

这输入法真难用
居然打不了ren，但是有稔，感觉换了个字之后好抽象
*/
