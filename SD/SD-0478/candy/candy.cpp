/*
我真服了，第 7 个样例都过了第 6 个还没过，到底哪里炸了啊！！！ 
10:52 彻底想明白了 T3，不会 T1 会 T3 还有救吗
11:30 T3 莫名其妙挂了。。。
11:50 T3 没清空树。。。但是 WA 
*/
/*
我是快速数论变换(uid:762117)

csp-s 惊险进入 noip，又多活一会。 

虽然是高一，但感觉要提前 AFO 了 

初中时间全部浪费了，只有不到一年时间来冲，太困难了 

技能树也点歪了，真就除了 NTT 和一点数据结构之外啥也不会了 

此生无悔入 OI

最后的最后，NTT 大小姐偷偷表白女神 gjy 
*/
#include<bits/stdc++.h>
using namespace std;
struct Node{
	int x,y,id;
	Node(int x,int y,int id):x(x),y(y),id(id){}
};
vector<Node> c;
int n,roll[2],cnt,pos;
long long m,ans,num;
signed main(){
#ifdef __linux__
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n>>m;
	for(int i=0,x,y;i<n;++i) cin>>x>>y,c.emplace_back(x,y,i+1);
	sort(c.rbegin(),c.rend(),[](const Node& a,const Node& b)->bool{
		return a.x+a.y<b.x+b.y;
	});
	ans=m/(c.back().x+c.back().y);
	m%=(c.back().x+c.back().y),num=(ans<<=1);
	roll[1]=c.back().x,roll[0]=c.back().y,pos=c.back().id;
	sort(c.begin(),c.end(),[](const Node& a,const Node& b)->bool{
		return a.x<b.x;
	});
	for(auto& p:c){
		if(m>=p.x) ++ans,m-=p.x;
		else if(roll[cnt&1]>p.x&&num&&p.id!=pos) m+=roll[cnt&1]-p.x,++cnt,--num;
	}
	cout<<ans<<'\n';
	return 0;
}
/*
[50,80]+?+?+?

    A      FFFFFF    OOO
   A A     F        O   O
  A   A    FFFFF    O   O
 AAAAAAA   F        O   O
A       A  F    rom  OOO I
*/
