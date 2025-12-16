/*
~一道橙题~ 
完了完了NOIP要爆零了怎么办？
唱几首歌证明来过？
//freopen("candy.in","r",stdin); 钓鱼

戏一折 水袖起落
唱悲欢 唱离合 无关我
扇开合 锣鼓响又默
戏中情 戏外人 凭谁说 

惯将喜怒哀乐都藏入粉墨
陈词唱穿又如何
白骨青灰皆我 
乱世浮萍忍看烽火燃山河
位卑未敢忘忧国
哪怕无人知我

台下人走过 不见旧颜色
台上人唱着 情碎离别歌
情字难落寞 她唱需以血来和
戏幕起 戏幕落 谁是客

你方唱罢我登场
莫嘲讽月戏 莫笑人荒唐
也曾问青黄 也曾铿锵唱兴亡
道无情 道有情 怎思量

道无情 道有情 最思量 
*/

#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int N=1e5+5;

struct Node{
	int v1,v2,sum,x;
}a[N];

int n,m,res;

bool p=0,vis[N],k[N];

bool cmp(Node a,Node b){
	return a.sum<b.sum;
}

bool cmp2(Node a,Node b){
	return a.v1<b.v1;
}

bool cmp3(Node a,Node b){
	int p,q;
	if(vis[a.x])p=a.v2;
	else p=a.v1;
	if(vis[b.x])q=b.v2;
	else q=b.v1;
	return p<q;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].v1>>a[i].v2;
		a[i].sum=a[i].v1+a[i].v2;
		a[i].x=i;
	}
	sort(a+1,a+n+1,cmp);
	sort(a+2,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(a[i].v1>a[1].v1&&!p&&m>a[1].v1){
			p=1;
			i--;
			res++;
			m-=a[1].v1;
			k[a[1].x]++;
			continue;
		}else if(2*a[i].v1<=a[1].v1+a[1].v2&&m>a[i].v1){
			m-=a[i].v1;
			vis[a[i].x]=1;
			k[a[i].x]++;
			res++;
		}
	}
	if(p)m+=a[1].v1,res--;
	//剩的钱贪心购买1
	res+=(m/a[1].sum)*2;
	k[a[1].x]+=(m/a[1].sum)*2;
	m-=(m/a[1].sum*a[1].sum);

	sort(a+1,a+n+1,cmp3);
	//最后贪心买1,2 
	for(int i=1;i<=n;i++){
		int t;
		if(vis[a[i].x])t=a[i].v2;
		else t=a[i].v1;
		if(m>=t){
			m-=t;
			k[a[i].x]++;
			res++;
		}else{
			break;
		}
	}
	cout<<res;
	return 0;
} 
//猜难度:绿蓝紫黑 
//猜对了就求上迷惑行为大赏 








