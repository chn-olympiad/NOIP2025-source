#include<iostream>
#include<cmath>
using namespace std;
#define int long long
#define NeverGonnaGiveYouUp freopen("candy.in","r",stdin);
#define NeverGonnaLetYouDown freopen("candy.out","w",stdout);
#define CCF ChinaCodeForces
#define CCf CodeChef
#define ccf 0xccccffll//注意到是淡紫色，那��￡很爱出紫题了
//有日语输入法？注意到ししふ=死屍腐=嗣子府
#define ICPC International_Competition_in_Ph_and_Ch//AFO宣言
const int maxn=1<<17;
const int Inf=ccf*ccf;//sto CCF orz
int n,m,x[maxn],y[maxn];
int SPJ1,SPJ2;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
//	freopen(你被骗了，糖太宗
	NeverGonnaGiveYouUp
	NeverGonnaLetYouDown
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>x[i]>>y[i];
		SPJ1+=(x[i]==y[i]);
		SPJ2+=(x[i]>=y[i]);
	}
	if(SPJ1==n) {
		int mn=ccf*ccf;
		for(int i=1; i<=n; i++)
			mn=min(mn,x[i]);
		cout<<n/mn;
		return 0;
	}
	if(SPJ2==n) {
		int mni=0;
		int mn=Inf;
		x[0]=Inf;
		for(int i=1; i<=n; i++) {
			if(x[i]+y[i]<x[mni]+y[mni])mni=i;
			mn=min(mn,x[i]);
		}
		cout<<m/(x[mni]+y[mni])*2+(m%(x[mni]+y[mni])>=mn);
		return 0;
	}
	//40pts，不可以总司令

	return 0;
}
/*
一想到还有 $4h$ 就 **退役** 了我就很激动
多年之后~我又梦到那天~：
我是MOer，我的NOIP成绩就是积分（4声）
我是PhOer，我的NOIP成绩就是基矢
（鸡跟你有仇吗
我是ChOer，我的NOIP成绩就是……（想不出来了）
*/
//要素并不齐全，但是助我上电视
//JS逐个翻代码这招太狠了
