#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int INF=1e10;
const int mod=998244353;
void faster(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
}
//bool aa;
int n,m;
int minn=0;
int val[N],qzh[N];
//bool bb;
signed main(){
	faster();
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	minn=INF;
	for(int i=1;i<=n;i++) {
		int u;
		cin>>val[i]>>u;
		minn=min(minn,val[i]+u);
	}
	sort(val+1,val+n+1);
	val[n+1]=INF;
	for(int i=1;i<=n;i++) qzh[i]=qzh[i-1]+val[i];
	int now=upper_bound(qzh+1,qzh+n+1,m)-qzh-1;
	int k=m-qzh[now];
	int ans=0;
	while(1){
		if(now<0) break;
		k=m-qzh[now];
		int u=now+2*(k/minn);
		ans=max(u,ans);
		now--;
	}
//	cout<<abs(&bb-&aa)<<"\n";
	cout<<ans;
	return 0;
}
/*
感觉思路很对啊
先将每种糖果按照x+y排序
再将每种糖果按照x排序
每次贪心拿最多
。。。别告我这是DP 

感觉是个反悔贪心
构造数据中 
？诈骗？？ 我能在最小的x+y那里买2个为什么要在其他x+y买？？？？ 
这真的是诈骗吗？ 
造错数据了 
现在当务之急是看看你自己造的数据为什么过不了 
唐唐唐唐唐唐唐唐唐唐 

小粉兔保佑我大样例全过啊啊啊 
啊啊啊就差一点 
做法假了。感觉离正解就差一点

这真的是反悔贪心吗？
难道说？ 

？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？
我过了？？？？？？？？？？？？？？？？？
怎么反着做就过了？？？？？？？？？？？？？？？？？？？？？？？？？
所以ccf为什么要在noip和csps都放反悔贪心？？？ 
*/
