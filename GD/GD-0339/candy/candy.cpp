/*
考前30min检查一次文件 
不要发呆，对的你你的训练时间
*/
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr int N=1e5+7;
int n;
ll m,x[N],y[N];
namespace subtaskA //特殊性质 A：对于所有 1 ≤ i ≤ n，均有 xi = yi。
{
	inline ll solve()
	{
		ll mn=*min_element(x+1,x+n+1);
		return m/mn;
	}
}
/*
对于所有测试数据，均有：
1 ≤ n ≤ 1e5；
1 ≤ m ≤ 1e18；
对于所有 1 ≤ i ≤ n，均有 1 ≤ xi, yi ≤ 1e9。
*/
namespace brute 
{
	int cnt[N],ans=0;
	inline ll f(int i,int t)
	{
		return (t+1)/2*x[i]+t/2*y[i];
	}
	void dfs(ll left,int tot,int dep) //left表示现在剩余多少钱 
	{
		ans=max(ans,tot);
		if(dep>n||left<=0) return;
//		cerr<<left<<' '<<tot<<':';
//		for(int i=1;i<=n;i++) cerr<<cnt[i]<<" \n"[i==n];
		for(int c=0;c<=m;c++)
		{
			const ll cost=f(dep,c);
//			cerr<<dep<<' '<<c<<' '<<cost<<endl;
			if(left>=cost)
			{
				cnt[dep]=c;
				dfs(left-cost,tot+c,dep+1);
				cnt[dep]=0;
			}
			else break;
		}
	}
	inline ll solve()
	{
		dfs(m,0,1);
		return ans;
	}
}
namespace solution
{
	struct node
	{
		int id;
		ll x,y;
	}a[N];
	int best;
	bool cmp1(node A,node B)   //按照x排序 
	{
		if(A.x!=B.x) return A.x<B.x;
		else return A.y<B.y;
	}
	bool cmp2(node A,node B)   //按照x+y排序 
	{
		return A.x+A.y<B.x+B.y;
	}
	int find_best()
	{
		sort(a+1,a+n+1,cmp2);
		return a[1].id;
	}
	inline bool check(ll mid)
	{
//		cerr<<"mid="<<mid<<endl;
		ll left=m;
		for(int i=1;i<=n;i++)
		{
//			cerr<<"try"<<a[i].x<<endl;
			if(a[i].x<y[best])
			{
				left-=a[i].x;
				mid--;
				if(left<0) return 0;
				if(mid<=0) return 1;
			}
			else
			{
//				cerr<<"fail\n";
				break;
			}
		}
		if(left<0) return 0; if(mid<=0) return 1;
//		left-=a[best].x; mid--;	if(left<0) return 0; if(mid<=0) return 1;
//		cerr<<"a "<<left<<' '<<mid<<"\n";
		ll amount=(mid/2);   //buy 多少组 best 
		left-=(x[best]+y[best])*amount; mid-=amount*2;
//		cerr<<"b "<<amount<<' '<<(x[best]+y[best])*amount<<' '<<left<<' '<<mid<<"\n";
		if(left<0) return 0; if(mid<=0) return 1;
		
		if(mid==1)   //need +1
		{
			if(left>=x[best])
			{
//				cerr<<"aaa\n";
				return 1;
			}
			for(int i=1;i<=n;i++)
			{
				if(i==best) continue;
				if(left>=a[i].y)
				{
//					cerr<<"bbb"<<a[i].y<<endl;
					return 1;
				}
			}
		}
		return 0;
	}
	inline ll solve()
	{
		for(int i=1;i<=n;i++) a[i]={i,x[i],y[i]};
		best=find_best();
//		cerr<<"best:"<<x[best]<<' '<<y[best]<<endl;
		sort(a+1,a+n+1,cmp1);
		ll l=1,r=m;
		while(l+1<r)
		{
			ll mid=(l+r)>>1;
//			cerr<<"ans:"<<mid<<' '<<check(mid)<<endl;
			if(check(mid)) l=mid;
			else r=mid;
		}
		return l;
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool subA=1;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) subA=0;
	}
	if(subA)
	{
		cout<<subtaskA::solve()<<'\n';
		return 0;
	}
	else if(n<=100)
	{
		cout<<brute::solve()<<'\n';
		return 0;
	}
	else
	{
		cout<<solution::solve()<<'\n';
		return 0;
	}
	return 0;
}
/*
T1签到一定要在9:00前拿下 
注：以下为做题时的记录，与考试有关，并非无关内容也并非侮辱性的语言。 
思路： 
购买某种糖果的总价和数量的函数关系式fi(t)=...草稿纸<=m 
--
可以二分答案吗？显然可以，
判断是否能买到mid个糖 
先按x排序再按x+y排序 
考虑先把一部分的1买了，然后再找一个最小的买1+2 
*/
/*
check_config_gen.bat 备份：

@echo off
setlocal enabledelayedexpansion

echo 请输入题目数量:
set /p count=

set "problems="

echo.
for /l %%a in (1,1,%count%) do (
    set /p "p%%a=请输入第 %%a 个题目的英文名: "
    set "problems=!problems! !p%%a!"
)

echo.
echo ===== 你输入的题目如下 =====
for /l %%a in (1,1,%count%) do (
    echo %%a. !p%%a!
)
echo =================================
echo.

set /p confirm=确认保存? [y/n] :

if /i not "%confirm%"=="y" (
    echo 已取消，不保存。
    pause
    exit /b
)

rem 保存到 problem.extern
> problem.extern (
    for /l %%a in (1,1,%count%) do (
        echo !p%%a!
    )
)

echo.
echo 已保存
echo 可以关闭窗口。
pause
exit /b
*/
/*
problem.extern： 
candy
sale
tree
query
*/
