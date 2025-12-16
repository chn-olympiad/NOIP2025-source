#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	} 
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
} 
//注意要*1.0 
const int MM=1e5;
struct node{
	double w;
	int zu;
	bool lei;//1 单个 0 一组 
}a[MM*2+10];
struct NODE{
	ll x,y;
}b[MM*2+10];
ll cnt=0;
ll n,m;
bool cmp(node a,node b){
	if(a.w==b.w){
		return a.lei<b.lei;//
	} 
	return a.w<b.w;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	ll x,y;
	double ans=1e9+10;
	int id=-1;
	for(int i=1;i<=n;i++){
		b[i].x=read();
		b[i].y=read();
		x=b[i].x;
		y=b[i].y;
		double s=(x+y)*1.0/2;
		a[++cnt]={x,i,1};
		a[++cnt]={s*1.0,i,0};
		if(ans>s*1.0){
			ans=s*1.0;
			id=i;
		}
		if(x==y){
			a[++cnt]={x,i,1};
		}
	} 
	for(int i=1;i<=cnt;i++){//1 单个  0 组 
		if(a[i].zu==id&&a[i].lei==1){
			a[i].w=1e17;//
		}
	}
	sort(a+1,a+1+cnt,cmp);
	ans=0;
//	for(int i=1;i<=cnt;i++){
//		cout<<a[i].w<<" "<<a[i].lei<<'\n';
//	} 
	ll smal=1e17;
	for(int i=1;i<=cnt;i++){
		if(a[i].lei==1){//1 单个  0 组 
			if(m>=a[i].w){
				m-=a[i].w;
				ans++;
				smal=min(smal,b[a[i].zu].y);
			}else{
				break;	
			}
		}else{
			while(m>=a[i].w*2){
				m-=a[i].w*2;
				ans+=2;
			} 
			smal=min(smal,b[a[i].zu].x);
		}
//		cout<<m<<" "<<a[i].lei<<" "<<a[i].zu<<" "<<a[i].w<<'\n';
	}
	if(m>=smal){
		ans++;
	}
	write(ans);
	return 0;
}
/*
爱CCF一辈子
会谢的 
*/
/*
注意审题

部分分才是王道

多组数据测试时，清空数组！！！！

贪心 

嗯嗯嗯？？？
有点点奇怪
让我在看看?

当x=y时，肯定时一直买最小的那个
然后，直接输出m/x即可

又可以发现，他们是先把最小值先买了
然后再重复买最小的那个组？？？

我试试 

先把x=y的情况先排除 

先假设x都！= y 

很容易发现，要是想要买第二个的话，就需要把第一个一起买了

那这样子就是买了一组了

嗯嗯嗯，可以这样子
把在第一个位子上的和每一组的总和单独放到一个数组里面去

第一个我们应该是只会买一次 

好的，然后再找出总和最小的那一组，把他的单个的1排了

然后再按照一次买的顺序即可

嗯嗯嗯，但是要是买组的话一次是+2
单买的话一次是+1

好的，就这样 
 
那要是是相同的怎么办？？？？

都放到第一个位置上？？？？

不对，第一个样例我都不太对
10
4 1 
3 3
按照上面那个 ，数组里为：3 3 5 6
那么这样子买的话就是 3+3 ，只有两个

嗯嗯嗯，那怎么办？？？
但是实际上更优解是5+5 这是4个

所以我需要把他们的个数全部统一一下

怎么同呢？？

让大的开成小的么？？

大的/2

现在就成了 2.5（1） 3 3 3（1） 

那么现在买的时候就是按照2.5*2+2.5*2
是4个

对了？？？

再来试一组呢？
15
1 7 
2 3
3 1
数组为：1 2 2（1） 2.5（1） 4（1）

这个时候就因该是1+2+2*2+2*2+2*2
一共是8个？？？

对了？

那我要是不管重复的呢？？？

额呃呃呃

都放到一起算
10
1 1 
3 3 
5 5 

嗯嗯嗯？？
好像是对的？？？

那就这么干

总结：
先把每一组的第一个和总结/2放到一个数组里面
sort(这里注意一下，排序的时候因该要让组排在前面)
按照从大到小的顺序干

当遇到第一个组时，就在这个组上面掉到底 

这里注意一下，因为我们是按照单个来排的序

所以呢只有当现在是单个的时候才能break;
（因为和组比较的时候是和他的两倍比较） 
 

等等，为什么有的样例打出来是对的，有的打出来只差了1？？？？？？？

哎，还是分析吧


enenen
我好像找到原因了

我不行了

我们已知只有当 m >= s*2的时候才会接着进行

好的，那么现在有一个问题是：
要是剩下的会比轮数最小的那个还要小怎么办？？？

我的代码就是直接走人

但是实际上还是可以接着再拿一个的

我真的不行了   



*/
