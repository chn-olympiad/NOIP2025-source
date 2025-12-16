#include<bits/stdc++.h>
using namespace std;
/*我要上noip迷惑行为QAQ
eofeofeofoeofeofeofeofeofeofeofeofeofeofeofeofeofeofeo
（在键盘上翻滚）
*/
//candy

/*
分析一下……
n种糖果，不限数量，按照奇数偶数购买
输入先奇后偶
总共m元
显然背包问题。使用动态规划
继续分析：
如果是纯粹完全背包：
for i 1~n
方程
V(i)表示价格
dp[i]=max(dp[i-V(i)],dp[i])
但是有奇数偶数（思考）
二维显然开不下(爬去看了下数据范围)
再分析其实只需要知道当前为奇数偶数
加个判断即可
加入变量c表示奇数偶数，0奇1偶
可以进行最小值运算时！c就行
哇是简单的第一题，我有救了QAQ
luogu灰名能交题解吗qwq没试过欸
小R少吃点糖吧（被打
等会……n*m有点多
完了QAQ不至于贪心吧
好了背包写完了
发扬暴力枚举精神（被打
数据看起来像是有数学解
大脑旋转）
其实只需要买价格最低的就行
此时的限制条件是奇数偶数不同
对于所有的糖果，购买当前最便宜的
emm如果奇数偶数相加最小完全可以除
最后的那部分看看有没有特别小的数往里面填
背包：世界抛弃我~
好耶欢迎来到真正的第一题:P
消耗一张草稿纸）
对于xi=yi
无脑最小除 √
对于xi>=yi
选总和最小的 √，最后看看还能不能放
能放就继续放，不能就算了
对于xi<yi
先选择左边小的，不能选后：
选总和最小的，最后看看还能不能放
啊？？？一遍过？？
好吧被骗了QWQ
第三种情况不对
等会看看
先去看后面题了byebye
还有3个小时
2 10
4 1
3 3
--4
4 10
3 3
2 2
1 1
7 7
--10
3 15
1 7
2 3
3 1
--8

3 15
7 1
3 2
3 1
--
*/
#define N 100010
#define int unsigned long long
#define endl '\n'
pair<int,int>T[N];//数量，奇偶
int n,m;
//n是种类 m是钱数
unordered_map<int,bool>Q;
signed main() {
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);//三件套这仨扔哪算了不管了
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool w1=1,w2=1;//特判,w1为xi==yi,w2为xi<=yi
	int e1=1000000001;
	int e2=2000000001;//算w1用的和w2用的
	int e3=1000000001;//算w3的
//	cout<<e1<<endl;
	for(int i=0; i<n; i++) {
		cin>>T[i].first>>T[i].second;
		e1=min(T[i].first,e1);
		if(T[i].first+T[i].second<e2) {
			e2=T[i].first+T[i].second;
			e3=T[i].first;
		}
		if(T[i].first!=T[i].second)w1=0;
		if(T[i].first<T[i].second)w2=0;
	}
	if(w1) {
		m/=e1;
		cout<<m<<endl;
		return 0;
	}
	if(w2) {
		int a=m%e2;
		int ans=m/e2*2;
		sort(T,T+n);
		for(int i=0; i<n; i++) {
			if(T[i].first<=a)ans++,a-=T[i].first;
			if(T[i].first>a)break;
		}
		cout<<ans<<endl;
		return 0;
	}
	int b=m/e2*2;//以防万一
	int b1=m%e2;
	int ans=0;
	sort(T,T+n);
//	sort(T,T+n);
	for(int i=0; i<n; i++) {
		if(T[i].first<=b1)b++,b1-=T[i].first;
		if(T[i].first>b1)break;
	}
	
	for(int i=0; i<n; i++) {
		if(T[i].first<e3&&T[i].first<T[i].second) {//先选择左边小的
			ans++;
			m-=T[i].first;
			swap(T[i].first,T[i].second);
		}
	}//现在转化成xi>=y2了
	ans+=m/e2*2;
	int a=m%e2;
	sort(T,T+n);
	for(int i=0; i<n; i++) {
		if(T[i].first<a)ans++,a-=T[i].first;
		if(T[i].first>a)break;
	}
	cout<<max(b,ans)<<endl;
	return 0;
	return 0;
}
