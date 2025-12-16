#include<bits/stdc++.h>
using namespace std;
long long T,n,a[1000010];
vector<long long>G[1000010];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>T;
	while(T--)
	{
		cin>>n;
		for(int i=2;i<=n;i++)
		{
			long long x;
			cin>>x;
			G[i].push_back(x);
			G[x].push_back(i);
		}
		
	}
	return 0;
}
/*
从最深的点开始 
对于一个点，若是叶子结点，则从0开始填数，直到同深度填满子树
若不是叶子节点，则是填入子树中的mex 
理论是最优的...?
似乎假了

无所谓了，毁灭吧

已经初三了noip还考成这幅样子，真是前途无亮啊

明年再战吧。。。还有明年吗。。。

想想看只能再考2年noip了，感觉OI生涯才刚开始没过两年又得结束

同学们都是一些大犇，CQ又实在太卷，我自己平时状态也不行，时常摸鱼，做题自主完成度也不高 

我是否适合学OI

不管了至少还有两年，为时未晚，现在用功还来得及 

愿大家noip2025 RP++ 

100+0+0+0=100pts; (可能没到)

不会做T2，暴力不会打。。。。。。。 
*/ 
