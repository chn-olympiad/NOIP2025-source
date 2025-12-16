#include<bits/stdc++.h>//time：1h
#define int long long
using namespace std;

/*
三愿百年之后的我，自如无定所。
化作纷扬的尘土，于万万人旁经过。 
就让风带着我描摹，万万物轮廓。
化作你头顶星河，人间烟火眸中色。
uid：956129
一道贪心（？，一道计数，一道构造（？，一道数据结构。 
大概率退役了。我会想念长达六年的 OI 生活的。 
从五年级到高一，期间认识了很多朋友，从学长到学弟，从这个学校到那个学校，也收获了很多。
我常常追忆过去。 
做了很久的心理准备，最后还是没能放下。 
希望朋友们都能比我高吧。 
只可惜走的时候废物得连七级钩都拿不到，唯一的一次机会还看错题了。
甚至没有 200，这个成绩在 CQ 连个萝莉都算不上。 
送别了一个个退役的人，终于轮到我了，还是有点难过啊。  
记得去年花了三个小时做出来T1都很高兴。至少还算是有点进步的。 
或许是不知梦的缘故，流离之人追逐幻影。 
回去冲文化课！小杜林卡池也要开了，抽小杜林！ 
*/
/*

1. 注意时刻保存，这不是 cp 
2. 好好读题！
3. 注意检查注释！ 
4. 空间
5. UB 

n 个糖果，每颗糖果两种价格。
要求选择数量尽可能多。

确实只能这个样子。先按照 a 选择一轮，再一直选 bababa....

但是剩下的再选还会不会出现 a_yb_y 轮着来的情况？
显然不会。

还有一点，如果出现 a_x+b_x=a_y+b_y 这种情况怎么处理
对答案没有影响。因为选择 baba 后不会影响相对选择。

但是答案少了一个。对拍一下看看，问题还是在于选择 a_x 的时候要不要选。
oh 等等，应该是类似反悔的写法。先全部选，然后考虑拆掉这个让别人来凑会不会更优。

同样的，根据刚才的结论，重选只会用到 a。
即：用 a 填背包。 
*/

namespace io
{
	inline int read(){int x=0,w=0;char c=0;while(!isdigit(c))w|=c=='-',c=getchar();while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();return w?-x:x;}
	template<typename T>inline void write(T x){if(x<0)x=-x,putchar('-');if(x>9)write(x/10);putchar(x%10+'0');}
	template<typename T>inline void write_(T x){write(x),putchar(' ');}
	template<typename T>inline void writeln(T x){write(x),putchar('\n');}
}
using namespace io;

const int N=1e5+10,inf=0x3f3f3f3f3f3f3f3f;
int n,m,ans,a[N],b[N],mn=inf;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=read(),b[i]=read(),mn=min(mn,a[i]+b[i]);
	ans=2*(m/mn),m%=mn;
	//接下来反悔。即：从 a_i 中选出一些数凑 mn。但是直接背包复杂度是 O(nm)。
	//但是选择的数不会超过 mn 的一半，否则一定不优。
	//又可以发现选择的是连续的数。
	sort(a+1,a+n+1);int cnt=m,k=0;
	for(int i=1;i<n;i++)
	{
		if(a[i]+a[i+1]>mn)//如果 a_i+a_(i+1) 大于 mn，一定不优，考虑选不选 a_i 就行。
		{
			if(cnt-a[i]>=0) ans++;//选了比较优 
			break;//反之一定不选 
		}
		ans++,cnt-=a[i],k++;
		if(cnt<0) cnt+=mn,k=0,ans-=2;
	}
	writeln(ans);
	return 0;
}
