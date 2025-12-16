#include<bits/stdc++.h>
#define int long long
//有若干个物品，有的价值为 1 ，有的价值为 2，价值为 1 的物品只能买一个，价值为 2 的物品可任意购买
//价值为 2 的物品，只会买最便宜的。
//我们枚举买前 i 个价值为 1 的物品即可 
//finished at 8:43
using namespace std;
namespace fr{
	int read()
	{
		int flag=1,x=0;
		char c=getchar();
		for(;!isdigit(c);c=getchar())if(c=='-')flag=-1;
		for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+c-'0';
		return flag*x;
	}
}
using namespace fr;
const int N = 1e5+5;
struct node{
	int x,y;
}a[N];
vector<int> s1,s2; 
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int st=clock();
	int n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		a[i].x=read(),a[i].y=read();
		s1.push_back(a[i].x);
		s2.push_back(a[i].y+a[i].x);
	}
	sort(s2.begin(),s2.end());
	sort(s1.begin(),s1.end());
	int w = s2.front();
	int sum=0,ans=m/w*2;
	for(int i=0;i<(int)s1.size();i++)
	{
		int x=s1[i];
		sum+=x;
		ans=max(ans,(m-sum)/w*2+i+1);
	}
	cout<<ans<<endl;
	int ed=clock();
	cerr<<ed-st<<"ms"<<endl;
	return 0;
}

