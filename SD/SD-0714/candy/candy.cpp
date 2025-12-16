#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,a[100002],b[100002],dp[200002],f1,f2;
struct node{int w,c;double xjb;}x[222222];
bool cmp(node awa,node qwq){
	if(awa.xjb!=qwq.xjb)return awa.xjb>qwq.xjb;
	return awa.w<qwq.w;
}
signed main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		x[i].w=a[i];
		x[i+n].w=a[i]+b[i];
		x[i].c=1;
		x[i+n].c=2;
		x[i+n].xjb=x[i+n].c*1.0/x[i+n].w;
		x[i].xjb=x[i].c*1.0/x[i].w;
	}
	if(n>1000){//错解，但是足够快，希望西西弗斯是（金木火土）^-1 ，没有卡 
		sort(x+1,x+n+n+1,cmp);
		for(int i=1;i<=n+n;i++){
			if(x[i].c==1){
				ans++;
				m-=x[i].w;
				if(m<0){
					ans--;
					break;
				}
			}else{
				ans+=m/x[i].w*2;
				m%=x[i].w;
			}
			if(m<=0)break;
		}
		cout<<ans;
	}else{//混合背包！ 
		for(int i=1;i<=n;i++)for(int j=m;j>=x[i].w;j--)dp[j]=max(dp[j],dp[j-x[i].w]+x[i].c);
		for(int i=1;i<=n;i++)for(int j=x[i+n].w;j<=m;j++)dp[j]=max(dp[j],dp[j-x[i+n].w]+x[i+n].c);
		cout<<dp[m];
	}
	return 0;
}//MAX=[90~100]
//我要拿NOIP迷惑行为大赏第一名！！！！！！
//!noip@Nov29,2025:dream
/*
少女祈祷中...
越共探头

大家好！我是CSP-S的猫猫SD-S01146！
我经过28天的努力，RKS 16.81了喵！
依旧欢迎来luogu 蹭蹭、抱抱、贴贴、ruarua的喵！
喵~（夹子音）

噔噔噔 噔噔 噔噔 噔噔噔噔噔噔噔
my guiding star.
if u can...
是谁在设计这些蚂蚁
-
   -
 -
   -
  -
   -
   -
   -
    -
   -
     -
   -
      - 
DABCABCBABCADBAADABCABCBBAOADBAC
↑~ ↑~ ↑~ ↑~ ↑~(Hydra)
↑~(321)
↑~(Diamond Dust)
↑~↓~↑~(Der Richter)
767676767676B!
你是谁？我是
7777777711111111333333335h5h5h5h5h5h5h5h6h！
天苍苍，野茫茫，风吹草低见牛羊。争渡，争渡，惊起一滩鸥鹭。
awmc
啊↑啊↑诶咦→诶咦→啊↓啊↑啊↓啊→啊↓

我常常追忆过去。
recall.cpp.cpp
（好像初中生只能拿成绩证明qwq）

//freopen <bits\stdc++.h> <windows.h>
fropen freeopen frepoen fclose preopen int mian
#define int long long
itn nit nti tni tin
lnog logn
尔无卵哉！
You have no egg!
shushu~
freopen("candy.in","w",stdin);
freopen("candy.in","r",stdout);
freopen("candy.out","r",stdin);
freopen("candy.out","r",stdout);
freopen("candy.out","w",stdin);
freopen("candy.in","w",stdout);
freopen("candy7.in","r",stdin);
freopen("candy.in","",stdin);

我要学习线段块！
已完成今日野题日大学习。
今天恐怕是0:2:2纯颗粒物没有婴儿辅食难度
 
% XZH % ZJY % CSR % LZH % ZZH % WZH %
% ZYD % LYC % LZT % GRH % SMY % YH %
% luogu % [ascii-67][ascii-67][ascii-70] %
% WHSG % 所有CSP-S二轮比我RKS高的 %
% KAP_awa猫猫 % Kaf_yoU猫猫 % 所有比我阔耐滴猫猫 %
% chen_zhe % hxt % 154 % 220 % 0721(?) % EVERYONE %
游记就不写了，懒OWO

YSW I LOVE U
TME SO CUTEEEE
0或2@李皓茗
牛顿第二定律@金华阳

你说得对，但是滚木是一款由滚木滚木的滚木，在滚木中，滚木需滚木滚木，滚木滚木的滚木，滚木滚木滚木。

我会<创造>抽象！
你们只是会搬运，但是我要高人一等，我创造！
我很高产，每日一个。
之前的若干例子（） {
年轻人朝气蓬勃，那老年人是不是我没朝了？
庆历四PER IDOL 的笑容！
滕子京谪守巴月正午的阳光！
一个高效获得npy的方法：讲数学题
$\sqrt(H_2CO_3)$读作“碳酸根”
$\sqrt(H_2CO_3)$========$\sqrt(H_2O)$（水根）+$\sqrt(CO_2)↑（二氧化碳根）$
(my KaTeX is BAD......APPLE!)
x x x xxxxx x x xxx x x xxxxx x x xxx
}
嗯哦挨批=嗯哦挨 PRO
[90,100]+[24]+[0,8]+[15]=[137,147](VEGETABLE...)

bool cmp差点写成cool cmp祭
*/
//I am too vegetable.
