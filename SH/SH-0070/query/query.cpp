/*
12:25 T2实在写不出来了 所以到这里随便写点什么吧 
T2至今不知道该怎么做
T3,T4也毫无头绪瞎写了一点连小样例都过不去 

你已经高一了啊 
预备年级接触到OI，大概在初一开始认真学的
然后 初二才第一次参赛 只有-J2= 
初三也只有-S 2= 
初中那个承载了几年的欢声笑语的机房也好久没去过了 
高一 -S发挥的还可以拿了1=，7钩

中考寄飞了跟初中的机房里最好的朋友没考到一个高中
然后他爆炸了去不了NOIP
当时他生日的时候还一起说好在NOIP赛场上相见… 
然后我NOIP也爆炸了 
别人高一甚至初中的NOIP都是轻松200+300+
只有我还在想着能不能有3= 
看到T2的“方案数”完全不知道该怎么入手啊 
*/
/*
12：48 
还是不会啊
这个分数肯定就是退役了啊 
唉再写一点吧
意识到OI已经摆烂了好久了
现在一周练的题都没有曾经一天的多了
也很久没有熬夜打过一场CF了
现在熬夜都是跟她聊天了
……剩下的故事来不及写了 
*/ 
//不能再摆了 不能再败了
//12:55 最后的时刻到了 
//NOIP 4= AFO…… 
//只能祝自己很烂的whk加油了…… 
#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)

using namespace std;
const int N=5e4+5;
int n,a[N],q,s[N],ss[N];

void solve(){
	cin>>n;
	rep(i,1,n)cin>>a[i];
	cin>>q;
	rep(i,1,n)s[i]=ss[i]=s[i-1]+a[i];
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned long long ANS=0;
		rep(i,1,n){
			int ans=-2e9,maxn=-2e9,r=i;
			rep(j,i,i+R-L-1)
				if(1<=j&&j<=n)maxn=max(maxn,ss[j]);
			rep(l,i-L+1,i){
				if(l+R-1<=n)
					maxn=max(maxn,ss[l+R-1]);
				if(1<=i-L+1)
					ans=max(ans,ss[l]+maxn);
			}
			rep(j,1,i)ss[i]+=a[i];
			rep(j,i+1,n)ss[i]-=a[i];
			ANS^=(unsigned long long)(ans)*i;
		}
		cout<<ANS<<endl;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int TEST=1;
	//cin>>TEST;
	while(TEST--)
		solve();
	return 0;
}
