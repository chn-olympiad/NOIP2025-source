/*
candy

考试刚开始好想上厕所aaa，憋不住了，离半个小时还有十五分钟

今年感觉 2= 没了。（虽然把 T1 秒了，但是也只把 T1 秒了）

我是全机房最菜的。
 
祝一中的
 - t****qing
 - Z*Q
 - G**w
 - zho******chun
 - GC**
 - Gen**n
 - sL**f
 - lf**x
 - kin*****t
 - Star***********yw
 and so on.（%%%orz
RP ++ !

我就没希望了，老老实实当一个炮灰

Update 10: 20:

什么骑士鼠标，按两下失灵一次。居然还是联想的

luogu uid: 982056
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 1e5 + 10;
int n,m;
struct Node{
	int x,y,s;
} a[MAXN];
bool cmp(Node x,Node y){
	return x.s<y.s;
}
bool cmp2(Node x,Node y){
	return x.x<y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	int sum,ans,money,ls=a[1].s;
	sum=ans=(m/a[1].s)*2ll;
	money=sum/2ll;
	int t=0ll;
	sort(a+1,a+1+n,cmp2);
	
	for(int i=1;i<=n;i++){
		t+=a[i].x;
		while(money*ls+t>m and money>0){
			money--;
		}
		if(money*ls+t<=m){
			ans=max(ans,money*2+i);
		}
	}
	cout<<ans<<"\n";
	return 0;
}
