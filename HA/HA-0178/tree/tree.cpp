#include<bits/stdc++.h>

using namespace std;
/*我要上noip迷惑行为QAQ
eofeofeofoeofeofeofeofeofeofeofeofeofeofeofeofeofeofeo
（在键盘上翻滚）
*/
/*
treeeeeeeeeeeee（发癫
给出了t,n节点数m高度最大值
p1p2……节点的父节点
对于不是底层的：
所有以它为父节点（间接直接都行)-1
对于底层：
有几个往上的父节点加几个1
这么简单吗……？哦我不拿正解那没事了png
n<=8000 m<=8000
为什么一直强调给定高度不超过m啊……？
I really do not anderstand QAQ
好吧现在懂了咳咳
算了能骗多少算多少QAQ
1
7 2
1 1 2 2 2 3
*/
#define int long long
#define endl '\n'
struct ewq {
	vector<int>a;
	int fa;
	int e1,e2;
} T[8005];
int n,m,t,h,f;
int ans=0;
int s=0,an;
int tot;
unordered_map<int,bool>Q;
void buid(int x,int y) {
	T[x].a.push_back(y);//添加子节点
	T[y].fa=x;
}
void p() {
	ans=an=tot=0;
	for(int i=0; i<=n; i++) {
		T[i].a.clear();
		T[i].fa=T[i].e1=T[i].e2=0;
	}
}

//void D1(int now) {
//	for(int i=0; i<T[now].a.size(); i++) {
//		D1(T[now].a[i]);
//	}
//	T[now].e1=tot++;
//	cout<<"now: "<<now<<" e1:"<<T[now].e1<<endl;
//}
//void d1(int now) {
//	if(now==1)
//		for(int i=0; i<T[now].a.size(); i++) {
//			d1(T[now].a[i]);
//		}
//	if(T[now].a.size())ans+=T[now].e1;
//	for(int i=0; i<T[now].a.size(); i++) {
//		d1(T[now].a[i]);
//	}
//}
int dfs(int now,int h1) { //当前节点，返回下面(包括自己)节点数
	int e=0;
//	cout<<"当前节点："<<now<<" h: "<<h1<<" 长度: "
//	    <<T[now].a.size()<<" 是否标注: "<<Q.count(T[now].fa)<<
//	    " ans: "<<ans<<endl;
	if(h1>=m) {//如果是最底层的
		if(!Q.count(T[now].fa))
			Q[T[now].fa]=1,ans++;
		return 1;
	};
	for(int i=0; i<T[now].a.size(); i++) {//不是最底层的
		int a=dfs(T[now].a[i],h1+1);
		e+=a;//下面的节点数最大值
	}
	if(e!=0)ans+=max(s,e+1);//统计数量
//	cout<<"当前节点："<<now<<" ans: "<<ans<<endl;
	return e+1;//包括自己
}
signed main() {
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);//三件套这仨扔哪算了不管了
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) {
		cin>>n>>m;
		p();
		for(int i=1; i<=n-1; i++) {
			cin>>f;
			buid(f,i+1);
		}
//		D1(1);
//		d1(1);
//		D2(1);
//		d2(1);
//		cout<<max(ans,an)<<endl;
		dfs(1,0);
		cout<<ans<<endl;
	}



	return 0;
}
