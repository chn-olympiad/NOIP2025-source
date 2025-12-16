#include <bits/stdc++.h>
using namespace std;
#define ll long long
int n;
ll m,ans;
bool op=1;
struct nodes{
	ll a,b;
}c[100005];
inline bool sita(nodes a,nodes b){return a.a<b.a;}
inline bool cmp(nodes a,nodes b){return a.b<b.b;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for (register int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].a,&c[i].b);
		c[i].b+=c[i].a;
	}
	sort(c+1,c+1+n,cmp);
	ans+=m/c[1].b*2;
	ll temp=c[1].b;
	m%=c[1].b;//先贪心  but有没有可能你买两个的钱够别的地方买3个 
	int yzc=c[1].a;
	sort(c+1,c+1+n,sita);//转化为01背包 个鬼 直接回退贪心 
	ll cnt=0;
	int pos=1;//起点 
	for (register int i=1;i<=n;i++){
		cnt+=c[i].a;
		if (cnt+c[i+1].a>=temp){
			if (i-pos+1>2){//不能无脑换 现在的a价值比交换更优 
				m+=temp,m-=cnt,ans-=2,ans+=i-pos+1;
				pos=i+1,cnt=0,op=1;
			}
			else{
				op=0;
				break;
			}
		}
	}
	if (op){
		cnt+=c[n].a;
		if (n-pos+1>2){
			m+=temp,m-=cnt,ans-=2,ans+=n-pos+1;
			pos=n+1;
		}
	}
	for (register int i=pos;i<=n;i++){
		if (m<c[i].a) break;
		m-=c[i].a,ans++;
	}
	printf("%lld\n",ans);
	return 0;
}
