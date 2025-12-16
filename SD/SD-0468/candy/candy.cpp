#include<bits/stdc++.h>
using namespace std;
//用long long
//8:43开题
//9:21基本写完
//9:26我这个怎么跑的这么慢啊？！ 
//调到9:53还没调完，编译环境刚刚炸了 
//刚刚会tle，现在不会了
///tle原因：vector如果push_back一个long long就会炸龙 
//思路错了两次
//基本思路：糖有一种买偶数次，剩下都买奇数次
//原因：一个糖被买只有一次和偶数次
//10:07 还有2.5h 写出正解之后暴力吧
//10:14仍然没写出正解 
//样例4 把inline去掉的话 时间直接从0.2s爆炸到1.9s
//不会只有部分分吧。。我的天哪。。
//完了，现在已经10：48了
//12:09 开始切T3 
typedef pair<int,int> pii;
inline void read(int &a){
	int ans=0;
	char c=getchar();
	while(c>'9' || c<'0'){
		c=getchar();
	}
	while(c<='9' && c>='0'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	a=ans;
}
long long cnt=0;
int man=1e9,man1=1e9;
vector<int> q1;
bool cmp(const pii &a,const pii &b){
	return a.first<b.first;
} 
int main(){
	int n,m; 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//read(n);
	//read(m);
	cin >> n >> m;
	int tmp1,tmp2;
	for(int i=1;i<=n;i++){
		//read(tmp1);
		//read(tmp2);
		cin >> tmp1 >> tmp2;
		q1.push_back(tmp1);//只push_back tmp1的原因是：能连续买两颗的糖都被抢购没了 
		if(tmp1+tmp2==man){
			man=tmp1+tmp2;
		//	cout << "== tmp1:" << tmp1 << " tmp2:" << tmp2 << " i:" << i << endl;
		}
		if(tmp1+tmp2<man){
			man=tmp1+tmp2;
			man1=tmp1;
		//	cout << "tmp1:" << tmp1 << " tmp2:" << tmp2 << " i:" << i << endl;
		}
		//cout << i << endl;
	}
//	cout << "tot:" << man << endl;
	cnt += ((m/man)) *2;//成对的吃完了 
	m%=man;
//	cout << "m=" << m << " cnt=" << cnt << endl;
	sort(q1.begin(),q1.end());
	for(auto a:q1){
		long long fst=a;
		if(m>=fst){
		//	cout << fst << endl;
			cnt++;
			m-=fst;
		} else{
			break;
		}
	}
	cout << cnt << endl;
	return 0;
} 
