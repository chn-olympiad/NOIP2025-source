#include<bits/stdc++.h>
#define lint long long
using namespace std;
/*
eee我一直这样子会不会很烦啊 
如果您是撰写noip迷惑行为大赏的人，很抱歉您会被我灌一堆情绪垃圾awa 
而且我可能会成为一个话痨 

肯定会有大佬边考试边写题解 
吓哭了TwT 
*/
/*
in me the ruins of memory shines in my mind
我想起了往日的种种回忆……
以前我好像是一个很理性而且很简单直白的人，觉得理科很帅，就想学好，觉得哲学很有道理，就多思考思考 
然后，在我的初中，从初一直到初三，我觉得自己完成了一个逆风翻盘的人生成就，而且在我脑海里留下了完美的回忆,真的是一部史诗 
可是到了高中
我发现自己开始停滞不前了，或许是自招之后我自以为已经“退休”了？抑或是学校学科营的超难知识给我吓懵了？呵呵，就像一个懦夫一样
于是开摆 
我觉得现在我可能会是一个幼稚而且不成功的入吧 
*/
const lint q=998244353;lint t,n,m,a[114514],jc[114514]; 
lint p(lint a,lint b)
{
	lint ans=1;
	while(b)
	{
		if(b&1)
		{
			ans=ans*a%q;
		}
		a=a*a%q;
		b>>=1;
	}
	return ans;
}
lint c(lint a,lint b)
{
	return jc[b]/(jc[a]*jc[b-a]%q)%q;
}

int main()
{//只考虑性质A 不对！?怎么没有符合A的样例 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t;
	for(int o=1;o<=t;o++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		//9:46 
		if(m>=n*2)
		{
			cout<<p(2,n)<<endl;
		}
		else if(m==n)
		{
			cout<<1<<endl;
		}
		else
		{
			lint ans=0;
			jc[0]=1;
			for(int i=1;i<=n;i++)
			{
				jc[i]=jc[i-1]*i%q;
			}
			for(int i=0;i<=abs(m-n);i++)
			{
				ans=(ans+c(i,n))%q;
			}
			cout<<ans;//自造数据是ok的了 
		}
		/*
		这个凳子坐得我好难受啊
		跟学校4楼机房的一模一样
		不会是旧伤复发罢（悲）（之前在学校机房一不小心坐久了） 
		我想起那个派大星memes了（该不该加s来着？） 
		*/
	}
}
/*
10:03
三角符文什么时候促销啊 
去酒店住宿+吃饭的钱（199￥）能买两个dr了 
这些钱能买一个ralsei玩偶吗（
ai,靠我自己文化课努力了吧以后 
打oi可能顶多算兴趣吧（csp-sT1234全不会打暴力吃到百亿补贴来了noip你说呢）（复活节岛石像） 
*/
