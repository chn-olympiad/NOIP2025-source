#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3fll
#define Luogu return
#define AeeE5x 0
using namespace std;

int n;
long long m;
struct node{long long x,y;}a[100010];

long long ans=0;
vector<long long> vec;

int main(){
//	freopen("..\\samples\\candy\\candy6.in","r",stdin);
//	freopen("..\\samples\\candy\\candy.out","w",stdout);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	
	long long minxy=infll;
	for(int i=1;i<=n;i++) minxy=min(minxy,a[i].x+a[i].y);
	
	for(int i=1;i<=n;i++) vec.push_back(a[i].x);
	vec.push_back(0);
	sort(vec.begin(),vec.end());
	for(int i=1;i<(int)vec.size();i++) vec[i]+=vec[i-1];
	
	for(int i=0;i<(int)vec.size();i++){
		if(vec[i]>m) break;
		ans=max(ans,(m-vec[i])/minxy*2+i);
	}
	cout<<ans<<"\n";
	
//	#ifdef TakanashiHoshino
//	cerr<<"\nUsed time: "<<clock()*1.0/CLOCKS_PER_SEC<<"s.\n";
//	#endif
	Luogu AeeE5x;
}

/*

8:31 
感觉 T1 比较简单
能一直买的条件显然就是 x+y 最小

怎么感觉像个橙。。 有种不好的预感。。 

8:33
还需要处理其他情况，先想想特殊性质 
这个特殊性质给的还是很多的 

x_i=y_i？
那就是不管买谁都一样，所以答案就是 \lfloor \frac{m}{\min_x} \rfloor

x_i\ge y_i？
挑一个 x+y 最小的一直买
还剩下的不够这个 x+y 的钱选择可能的 x 买 

8:43
怎么被第四个大洋里 hack 了。。 
说明这场大洋里比较强，是好事吧。。 

9:06

3 10
5 5
1 100
2 100

hack 

x+y 最小的有可能是诈骗，实际上不买这个 x+y 会有更大的价值 

9:15
可以枚举不受若干次诈骗能得到的价值 
过掉所有阳历，试试对拍 

9:19
拍了 100 组，没有问题 
好吧我收回刚才的话，我感觉这有黄 
开 T2 吧。 

*/
