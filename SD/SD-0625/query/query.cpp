#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
namespace luotianyi{
	const int N=5e4+5;
	struct seg{
		int p[4*N],tag[4*N];
		 
	}; 
	int n,q;
	ll a[50005];
	int ql[2005],qr[2005];
	ll ans[50005][35][7];//93MB
	ll ans2[1005][1005][12];
	int tolg2(ll x){
		int ans=0;
		for(int i=32;i;i>>=1)if(x>>i)ans+=i,x>>=i;
		if(x)return ans;
		return 64;
	}
	void solvesubB(){
		memset(ans,-0x3f,sizeof ans); 
		for(int i=1;i<=n;i++){
			ll now=0;
			for(int j=i;j<=min(i+31,n);j++){
				now+=a[j];
				for(int k=i;k<=j;k++)ans[k][j-i+1][0]=max(ans[k][j-i+1][0],now);
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=5;j++){
				for(int k=1;k<=min(n,32);k++)ans[i][k][j]=max(ans[i][k][j-1],ans[i][k+(1<<j-1)][j-1]);
			}
		}
		for(int i=1;i<=q;i++){
			ull o=0;
			int lg2=tolg2(qr[i]-ql[i]+1);
			for(int j=1;j<=n;j++){
				o^=j*(ull)max(ans[j][ql[i]][lg2],ans[j][qr[i]-(1<<lg2)+1][lg2]);
			}
			cout<<o<<'\n';
		}
	}
	void solvetest1(){
		memset(ans2,-0x3f,sizeof ans2); 
		for(int i=1;i<=n;i++){
			ll now=0;
			for(int j=i;j<=n;j++){
				now+=a[j];
				for(int k=i;k<=j;k++)ans2[k][j-i+1][0]=max(ans2[k][j-i+1][0],now);
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=10;j++){
				for(int k=1;k<=n;k++)ans2[i][k][j]=max(ans2[i][k][j-1],ans2[i][k+(1<<j-1)][j-1]);
			}
		}
		for(int i=1;i<=q;i++){
			ull o=0;
			int lg2=tolg2(qr[i]-ql[i]+1);
			for(int j=1;j<=n;j++){
				o^=j*(ull)max(ans2[j][ql[i]][lg2],ans2[j][qr[i]-(1<<lg2)+1][lg2]);
			}
			cout<<o<<'\n';
		}
	}
	void main(){
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		ios::sync_with_stdio(0);cin.tie(0);
		bool issubB=1;
		cin>>n;
		for(int i=1;i<=n;i++)cin>>a[i];
		cin>>q;
		for(int i=1;i<=q;i++){
			cin>>ql[i]>>qr[i];
			if(qr[i]>32)issubB=0;
		}
		if(issubB)solvesubB();
		else if(n<=1000)solvetest1();
		else{
			
		}
		
	}
}
int main(){
	luotianyi::main();
}
/*
8:51
第一题就不会做，怎么办啊，不会0pts吧
8:55
考虑除了x+y最小的糖之外，其他的糖同时买两颗肯定是劣的
9:05
通过了大样例 
9:11
T2看起来就像正难则反
9:23
应该是O(n^2)的 话说小X怎么做到把无限的糖卖到有限颗的
9:27
算了先打个暴力
9:33
先看t3吧
9:35
n=18应该可以状压dp
9:43
似乎不对
9:51
t4 n<=1e4和特殊性质A,B是不是都可以二维线段树直接做 给询问排序之后就变成了矩形chkmax单点求值问题
我不会矩形chkmax单点求值
而且询问似乎也排不了序
是不是可以维护两颗树，一棵区间chkmax单点求值，一棵单点chkmax区间max
10:04
先写暴力 512MB应该开的下5e7个unsigned long long 
为啥t2给了taskid，t4没给啊 算了写，t4 B性质 
10:21
这题是不是根号分治
10:44
考试时间过半了，200分都没拿到，如何1=
10:47
回去看T2
10:53
T2仍然没有思路，T3会不会是那种脑电波题，对上了就能AC
10:54
T2似乎有一点思路了
能让原价总和并非最大的也就一些可能：
1.三颗糖果i,j,k，排序后i和k中间只有包括j在内的一些w=2的糖果且j是其中a最高的，且w_i=w_k=1,w_j=2,a_i+a_k<a_j，而且按顺序购买之后要考虑i时正好还剩2元
2.i是最后一个w_i=1的糖果，后面的w=2的糖果中存在a_j>a_i的糖果j，而且按顺序购买之后要考虑i时正好还剩2元
似乎就这两种可能了 怎么dp呢
应该可以吧两种情况结合起来，枚举i，因为i知道了k也就知道了，诶不对k也要w_k=1才行，不能w_k=2
那还得枚举k，复杂度再乘n
那还要枚举j，复杂度再乘n
O(n^5)，如何AC？ 
11:16
如果是B性质，那么是不是就没有第一种可能了，可以直接枚举i，数有多少种方案可以让要考虑i时正好还剩2元
如果m=2，那么i必须是第一个被考虑的
11:21
还有1小时40分钟
11:33
不对，第二种可能，只要是正好剩偶数元就会出现，不包括0
11:37
如果是剩k元，那a_j>a_i的糖果j数量必须至少k/2
11:50
B性质好多地方离正确答案只差一点
11:54
算了先打n<=10 
12:16
n<=10打出来了
12:29
没时间了 T3 只能写O(n^n)暴力
12:41
我是怎么做到csp这么高分noip这么低分的
12:50
t1过了大样例
t2 b性质调炸了，只打了暴力
t3只打了暴力
t4打了暴力和b性质

华风夏韵，洛水天依

//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
//freopen("query.in","r",stdin)
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 
#include<windows.h> 

明年再来。 
*/ 
