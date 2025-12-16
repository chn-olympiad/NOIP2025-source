//多测不清空，爆零两行泪 
//这题好像不用清( 
//freopen//never gonna give you up~
//freopen//never gonna let you down~
//回调深蓝
//明年一月要是真把深蓝改成闪盾那样就好了
//回来吧天国的闪盾肘击一盾倒地
//能不能把solis删了啊(恼)
//木屋二楼包点连接不要开翻越洞啊啊啊啊啊
//gta6什么时候上啊5真的玩不动了
//听说腾讯拿到squad的国服代理权了，补药啊
//孩子们我昨晚加仓了一万发马林的金蛋，赚了叫我gti之狼，赔了叫我阿萨拉之犬
//彩六国服什么时候上啊等不及了
//2025年要过去了，ttf3还是一点消息没有
//感觉现在ttf2官匹强度好像变低了？
//骑着v5的老冯子高调路过 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e3+10;
int tmp[11];

ll val[maxn],c,t,n,m,mm,ans=0,maxv=0;
struct candy{
	ll val,l,sale;
	double xjb;
	bool operator<(const candy&a)const{
			if(xjb>a.xjb)return 1;
			else if(xjb<a.xjb)return 0;
			else
			{
				if(val>a.val)return 1;
				else if(val<a.val)return 0;
				else return l<a.l; 
			}
	}
}gxz[maxn];
void dfs(int x)
{
	if(x==n+1)
	{	
		//for(int i=1;i<x;++i)
		//cout<<tmp[i]<<" ";
		//cout<<endl; 
		
		
		mm=m,maxv=0;
		for(int i=1;i<x;++i)
		{	gxz[i].xjb=gxz[i].val/double(tmp[i]);
			gxz[i].sale=tmp[i];
		}
		sort(gxz+1,gxz+x);
		mm=m;
		ll res=0;
	//	cout<<endl;//debug
		for(int i=1;i<x;++i)
		{	
		//cout<<"gxz_xjb= "<<gxz[i].xjb<<endl;//debug
			if(mm>=gxz[i].sale)
			{
				mm-=gxz[i].sale;
				res+=gxz[i].val; 
			}
		}
		mm=m,maxv=0;
			for(int i=1;i<=n;++i)
			for(int j=i+1;j<=n;++j)
			{
				if(gxz[i].val<gxz[j].val)swap(gxz[i],gxz[j]);
			}
			for(int i=1;i<=n;++i)
			{
				if(mm>=gxz[i].sale)
				{
					mm-=gxz[i].sale;
					maxv+=gxz[i].val;
				}
			}	
		if(maxv==res)ans++;
		
		
	//	cout<<"maxv= "<<maxv<<" res= "<<res<<endl;//debug
	//	for(int i=1;i<x;++i)
	//	{//	cout<<"{"<<endl;
		//	cout<<gxz[i].val<<" "<<gxz[i].xjb<<" "<<gxz[i].l<<endl; 
	//		cout<<gxz[i].sale<<endl;
	//		cout<<"}"<<endl;
	//	}
	//	cout<<endl;
	
	//	cout<<"ans= "<<ans<<endl;//debug
	//	cout<<endl;//debug
		
		return;
	}
	else
	for(int i=1;i<=2;++i)
	{
		tmp[x]=i;
		dfs(x+1);
	}
	 
}
int main()
{	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>t;
	if(c<6)
	{
		while(t--)
		{	ans=0;
			cin>>n>>m;
			mm=m;
			for(int i=1,a;i<=n;++i)
			{	gxz[i].l=i;
				cin>>a;
				gxz[i].val=a;
			}
		
	
			dfs(1);
			cout<<ans<<'\n';
			 
		}
	}
	 
	return 0;
}
