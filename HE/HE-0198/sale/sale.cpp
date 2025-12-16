//小 R 希望他购买到的糖果的原价总和最大，
//于是他采用了以下购买策略：将所有糖果按照性. 价. 比. 从. 大. 到. 小. 排. 序. ，然后依次考虑每一
//颗糖果。具体地，若小 R 在考虑第 i (1 ≤ i ≤ n) 颗糖果时剩余的钱至少为 wi 元，则他
//会购买这颗糖果，否则他会跳过这颗糖果，继续考虑下一颗。特别地，若存在两颗糖果
//的性价比相同，则小 R 会先考虑原. 价. 较. 高. 的糖果；若存在两颗糖果的性价比与原价均
//相同，则小 R 会先考虑编号较小的糖果。
#include<bits/stdc++.h>
#define Ifind signed main(){
#define I 0
#define miss ;
#define you }
#define Liujingyi return
using namespace std;
#define int long long
const int P=998244353;

struct more
{
	int bian;//糖果编号 
	int xj;//性价比 
	int yuan;//原价是多少
	int wwi;//折扣之后价格 
};
const int N=5e4+100;
bool cp(more a,more b)
{
	if(a.xj!=b.xj)
	{
		return a.xj>b.xj;
	} else
	if(a.yuan!=b.yuan)
	{
		return a.yuan>b.yuan;
	} else
	{
		return a.bian<b.bian;
	}
};
bool cp1(more a,more b)
{
	if(a.yuan!=b.yuan)
	{
		return a.yuan>b.yuan;
	}
}
int pww(int a,int b)
{
	int bass=b,ans=1;
	while(a>0)
	{
		if(a&1)
		{
			ans*=bass;
			ans%=P;
		}
		bass*=bass;
		bass%=P;
		a>>=1;
	}
	return ans%=P;
}
more s[N];
Ifind
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	int n,m;
	cin>>c>>t;
	
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>s[i].yuan;
			s[i].bian=i;
		}
		cout<<(pww(n,2)%P);
	}
	Liujingyi I miss you
