#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3fll
#define Luogu return
#define AeeE5x 0
using namespace std;

int n,q;
long long a[50010];

long long res[50010];

int main(){
//	freopen("..\\samples\\query\\query.in","r",stdin);
//	freopen("..\\samples\\query\\query.out","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
	
	cin>>q;
	while(q--){
		for(int i=1;i<=n;i++) res[i]=-infll;
		unsigned long long ans=0;
		int L,R;cin>>L>>R;
		for(int len=L;len<=R;len++) for(int s=1;s+len-1<=n;s++) for(int i=s;i<=s+len-1;i++) res[i]=max(res[i],a[s+len-1]-a[s-1]);
		for(long long i=1;i<=n;i++) ans^=((unsigned long long)i*res[i]);
		cout<<ans<<"\n";
	}
	
	#ifdef TakanashiHoshino
	cerr<<"\nUsed time: "<<clock()*1.0/CLOCKS_PER_SEC<<"s.\n";
	#endif
	Luogu AeeE5x;
}

/*

今年 CSPS 是迷惑行为大赏是我整的
如果这次有别人整，希望能上吧。

纪念今年这个把我创飞的 T2。 

一个小时干掉 T1，剩下时间全在攻 T2，然后失败了。
明年攒够 RP 再战。

——By AeeE5x.

小鸟游星野天下第一！ 

*/
