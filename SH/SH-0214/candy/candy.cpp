#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=1e5+5;
int n;
ll m,ans=0;
int x[N],y[N],vis[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn=2e9+5,minid;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(minn>x[i]+y[i]){
			minn=x[i]+y[i];
			minid=i;
		}
	}
	priority_queue<pii,vector<pii>,greater<pii> > q;
	for(int i=1;i<=n;i++){
		if(x[i]<=min(m,(ll)minn))	q.push({x[i],i});
	}
	while(!q.empty()){
		int id1=q.top().second,val1=q.top().first;
		q.pop();
		int id2=q.top().second,val2=q.top().first;
		q.pop();
		if(val1+val2>minn)	break;
		if(vis[id1]){
			vis[id1]=0;
			m-=y[id1];
			ans++;
			q.push({x[id1],id1});
		}
		else{
			vis[id1]=1;
			m-=x[id1];
			ans++;
			q.push({y[id1],id1});
		}
		if(vis[id2]){
			vis[id2]=0;
			m-=y[id2];
			ans++;
			q.push({x[id2],id2});
		}
		else{
			vis[id2]=1;
			m-=x[id2];
			ans++;
			q.push({y[id2],id2});
		}
	}
	ans+=(m/minn)*2;
	m%=minn;
	priority_queue<pii,vector<pii>,greater<pii> > q1;
	for(int i=1;i<=n;i++){
		if(vis[i]&&y[i]<=m)			q1.push({y[i],i});
		else if(!vis[i]&&x[i]<=m)	q1.push({x[i],i});
	}
	while((!q1.empty())&&q1.top().first<=m){
		int id=q1.top().second;
		q.pop();
		if(vis[id]){
			vis[id]=0;
			m-=y[id];
			ans++;
			q1.push({x[id],id});
		}
		else{
			vis[id]=1;
			m-=x[id];
			ans++;
			q1.push({y[id],id});
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
哇，我真不行了
T1一开始半小时写完了，但样例6爆了，调了1个小时无果 去看了半小时T234
然后发现一题都不会
睡了10分钟
又开始调T1
调了1小时
想到一个绝妙的做法
样例6还是过不了
放弃了
不知道能拿多少
CCF保佑我，测评姬保佑我
啊啊啊啊啊
我要玩舞萌
我要玩pjsk
我要玩phi
我是音游吃
RP++
何意为
对了
考完去打舞萌了
哈哈哈哈哈哈哈哈哈哈哈
预测分数：
0~100+0~100+0~100+0~100=0~400 
诗人？ 
不好，记错时间了
还以为12：30结束
666
结果还有半小时
算了
调不动了 
想上luoguNOIP神人大赏
不知道会不会有人做 
*/
