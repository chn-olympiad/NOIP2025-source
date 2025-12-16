#include <bits/stdc++.h>
const int N=1e5+7,M=1e4+7;
using namespace std;
long long n,m;
struct Candy {
	int x;
	int y;
	int h;
} a[N];
bool cmp(Candy a,Candy b) {
	return a.h<b.h;
}
priority_queue<int,vector<int>,greater<int> > q;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL),cout.tie(NULL);
	cin>>n>>m;
	for(int i=1; i<=n; ++i) {
		cin>>a[i].x>>a[i].y;
		a[i].h=a[i].x+a[i].y;
		q.push(a[i].x);
	}
	sort(a+1,a+1+n,cmp);
	long long res=2*(m/a[1].h);
	long long p=res;
	m%=a[1].h;
	while(!q.empty()) {
		int u=q.top();
		if(m>=u) {
			m-=u;
			++p;
			q.pop();
		} else {
			break;
		}
	}
	res=max(res,p);
	while(!q.empty()) {
		p-=2;
		m+=a[1].h;
		while(!q.empty()) {
			int u=q.top();
			if(m>=u) {
				m-=u;
				++p;
				q.pop();
			} else {
				break;
			}
		}
		res=max(res,p);
	}
	while(!q.empty()) {
		int u=q.top();
		if(m>=u) {
			m-=u;
			++p;
			q.pop();
		} else {
			break;
		}
	}
	if(m>=a[1].y){
		m-=a[1].y;
		++p;
	}
	res=max(res,p);
	cout<<res;
	return 0;
}
/*
前言
写CSP游记时用拼音被嫌弃了，不予翻译/ll
写NOIP的时候还是写中文吧

（开考前10min）
敲完源文件
CSP挂了24分，希望NOIP能考好点
CSP之后班上只剩11人，能打NOIP的只有7人
狗哥，tjers，二次元都退役了/ll/ll
T1:想到一种贪心，但不敢确定，又想到时空均为O(M)的背包
欸，我有一计，把贪心背包特殊性质缝合一下你不炸了？！
欸，我又想到了B怎么写！！
我算一下，写女乃龙背包+A能拿到55分，怎么办，正解还是唐诗背包
已深度思考不知道多少秒
最多黄题，简单贪心！！
7个样例，我不信能挂分！！
出题人，你终于不造水样例了！！
样例6怎么死活过不去？！？！？！
啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊
啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊 
过了！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！
awawawawawawawawawawawawawa 
by luogu 1272956

渔王还想，继续做渔王
而海港已经，不知去向
此刻他醉倒，在洗浴中心
没有潮汐的梦，胸口已暮色苍茫
...
肥胖的城市，递给他一个
传统的方法，来克制恐慌
独脚大盗，百万富翁，摸爬滚打

3 15
1 7
2 3
3 1
*/
