#include<bits/stdc++.h>
#define lint long long
using namespace std;
//我有一种被现实反噶了的感觉 
/*
想到初中时唯一进入了我心里的人，她现在在我的考号/10的高中
我去了我的考号%10的高中
只不过她是中考进去的，我只是自招进去的，如果以中考成绩，连我的高中的分校都进不了qwq 
怪巧的
我觉得现在的我就像是一个燃烧将尽的火把，犄角旮旯的外表里一抹过去残存的火苗才能让我有活着的感觉 
就算吃了中药（我找了之前一位看过的大夫，吃了点补脾胃的药）（欸我去昨天的药忘吃了）（现在吃的是治咳嗽的）
又有什么用呢？
只不过是让我继续有力气苟活下去而已 

不过后来我才看清楚，我和她不是一路人，不过我当时把自己的情感需求强加到她身上对她对我都是一种伤害。对不起。g*x。
所以呢？ 
*/
lint n,m,t;
int main()
{
	//10:25          丨这个斜杠的意思是 “或” 
	//10:37          v
	//10:42 只考虑m=1/m=n-1 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int o=1;o<=t;o++)
	{
		cin>>n>>m;
		if(m==1)
		{
			cout<<n+1;
		}
		if(m==n-1)
		{
			cout<<(n+2)*(n+1)/2<<endl;
		}
		else
		{
			cout<<m+n<<endl;//I'm not for sure the reason why I did this.
		}
	}
}
/*
10:51
有点累了 横扫饥饿……还是算了吧 
*/
