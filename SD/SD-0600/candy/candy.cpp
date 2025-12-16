#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
int x[N],y[N];
int sum[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		sum[i]=x[i]+y[i];
	}
	if(n==1){
		cout<<2*(m/sum[1])+(((m-(m/sum[1])*sum[1]))/x[1]>=1?1:0);
		return 0;
	}
	int minn=sum[1],minpos;
	for(int i=1;i<=n;i++){
		minn=min(sum[i],minn);
		if(minn==sum[i])minpos=i;
	}
	int ans=0;
	ans+=2*((m/minn)-1);
	m-=((m/minn)-1)*minn;
	x[n+1]=y[minpos];
	for(int i=1;i<=n;i++){
		if(sum[i]==minn){
			x[n+1]=min(x[n+1],y[i]);
		}
	}
	int xx=x[minpos],yy=x[n+1];
	sort(x+1,x+n+2);
	int pos_x=0,pos_y=0;
	bool unlocked=0,flag=0;
	if(xx<=yy)unlocked=1;
	else flag=1;
	bool dis=0;
	if(x[1]==yy||(x[2]==yy&&x[1]==xx)){
		ans+=2;
		m-=sum[minpos];
		dis=1;
	}
	for(int i=1;i<=n;i++){
		if(x[i]==xx&&!pos_x){
			pos_x=i;
		}	
		if(x[i]==yy&&!pos_y){
			pos_y=i;
		}
	}
	if(pos_x==pos_y)pos_y++;
	for(int i=1;i<=n;i++){
		if(m>=x[i]&&i!=pos_y){
			ans++;
			m-=x[i];
			if(i==pos_x){
				unlocked=1;
				if(flag){
					if(m>=yy){
						m-=yy;
						ans++;
					}
				}
				if(dis){	
					ans--;
					m+=x[i];
				}
			}
		}
		else if(m>=x[i]&&i==pos_y){
			if(unlocked){
				ans++;
				m-=x[i];
				if(dis){	
					ans--;
					m+=x[i];
				}
			}
		}
		else break;
	}
	cout<<ans<<"\n";
	return 0; 
}
/*
解压密码：!noip@Nov29,2025:dream
这里是SD-600的迷行赏频道！ 
luogu:1209829，但是因为要AFO了所以可能不会常上，
可能每月会上1~2次的样子吧。
T1—……没啥好活。往后看吧 ——才怪！
我终于在某一个梦里，
重新见到还年少的你。 
时隔多年又坐在一起，
依旧像未曾分离那样亲密。
关于你的都说来听听，
有些事情我已记不清。
他日远行若遇你爱的风景，
我定会长久的驻足，
替你看得更用心。
当再一次听你喊出我姓名，
我已将一生都历经，
明白有些事情早注定。
我们都站在时间的河里。
离别是相遇的倒影，
从初问候的那天起，
就有了再见的回音。
如此也要走向你。
--------------------------------------------------------------
看着眼前还年少的你，
恍如流年从未淌过去。
时光飞逝就算我已经老去，
你却仍有着初见时那双清澈的眼睛。
当再一次听你喊出我姓名，
我已将一生都历经，
明白有些事情早注定。
我们都站在时间的河里。
离别是相遇的倒影，
从初问候的那天起，
就有了再见的回音。
如此也要走向你。
--------------------------------------------------------------
可当我再一次喊出你姓名，
通天彻地都没回应，
整个世界刹那间安静……
每当想起你，
一切都暂停。
时间的河像结了冰，
我亲爱的你，
不必醒，
就，
睡在我的回忆里。 
你将永远都年轻…… 
再见，OI酱。 
--------------------------------------------------------------
//freopen ("cnady.in","w",stdout); 
//feropen("cnady.in","w",stdout); 
//freeopen("cnady.in","w",stdout); 
你被骗了吗？ 
*/
