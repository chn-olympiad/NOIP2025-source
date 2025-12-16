#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,m,ans,cnt1,cnt2,x,y;
bool f;
struct stu{
	int v,cnt;
	stu(int v=0,int cnt=0):v(v),cnt(cnt){}
}used[100005],a[200005];
struct cmp{
	bool operator()(stu a,stu b){
		return a.v*2/a.cnt<b.v*2/b.cnt;
	}
};
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	ifstream fin("candy.in");
	ofstream fout("candy.out");
	cin.rdbuf(fin.rdbuf());
	cout.rdbuf(fout.rdbuf());
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x>>y;
		a[i]={x,1};
		a[i+n]={x+y,2};
	}
	sort(a,a+(n<<1),cmp());
	for(;cnt1<(n<<1);){
		auto u=a[cnt1++];
		if(u.cnt==1){
			if(m<u.v){
				break;
			}
			if(!f){
				used[cnt2++]=u;
			}
			m-=u.v;
			ans++;
		}else if(!f){
			int tmpm=m;
			if(cnt2+tmpm/u.v*2>ans){
				ans=cnt2+tmpm/u.v*2;
				m=tmpm%u.v;
			}
			while(cnt2--){
				tmpm+=used[cnt2].v;
				if(cnt2+tmpm/u.v*2>ans){
					ans=cnt2+tmpm/u.v*2;
					m=tmpm%u.v;
				}
			}
			f=1;
		}
	} 
	cout<<ans;
	return 0;
} 
/*
拆成无限个(xi+yi)和1个xi
------------------------
背包？
有效状态最多1e18个 
MLE
------------------------
按 价格/数量 排序？
maybe!
排序后形如 xi,xi,xi,...,xi,xi+yi(这里取无限个最优),... 
right!

wait!
好像不能贪心
不管了，hack不掉，看大样例吧 

大样例6没过
------------------------
hack: 
3 28
5 114514
6 114514
3 4
堆！
取出xi后放入yi 

怎么还不过/fn
------------------------
hack:
3 36
5 10
2 9
10 10
out:
7
找到第一个xi+yi后枚举去掉前面的后几个xi 
只用找第一个，因为后面的一定比第一个的性价比低 

处理好这个应该不用管第一个hack了，因为已经包含了 

应该没有hack了吧（ 

直接sort，不用堆 

sort用仿函数应该不慢吧（ 
----------------------
写挂了……
hack:
2 93
9 5
3 4
out:
26

调好了

10:12 
*/
