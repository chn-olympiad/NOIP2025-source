
/*
时常梦我 染上相思轮廓
你生炉暖火 斟暖我心窝
雨打蕉叶 胜过美人坡
在泼墨画里 鱼儿也快活 

时常梦到 是否梦到过我
爱恨我了然 而缘很稀薄
二胡声唤你 隐去江南
我为你挥毫旧谣一番

姑娘一句春不晚 痴儿留在真江南 
江南曲落孤城 化作烟雨 与我对谈
姑娘一句冬不寒 痴儿踏过万重山
期待我们的歌 轻声叹

为啥总感觉我哪里唱错了 -_-|| 
*/
#include <bits/stdc++.h>
using namespace std;

const int N=8005;

int T,n,m,a[N],p[N],vis[N],dis[N];

queue<int>q;

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		int res=0,k=0;
		memset(p,0,sizeof(p));
		memset(vis,0,sizeof(vis));
		memset(dis,0,sizeof(dis));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>a[i];
			p[a[i]]++;
		}
		for(int i=1;i<=n;i++){
			if(!p[i]){
				if(!vis[a[i]]){
					q.push(a[i]);
					if(!vis[i])k++;
					vis[a[i]]=1;
					dis[a[i]]=p[a[i]]+1;
				}
			}
		}
		while(!q.empty()){
			int t=q.front();q.pop();
			if(a[t]==0)continue;
			dis[a[t]]=max(dis[a[t]],dis[t]+1);
			if(vis[a[t]])continue;
			vis[a[t]]=1;
			q.push(a[t]);
		}
		for(int i=1;i<=n;i++)res+=dis[i];
		cout<<res+k<<endl;
	}
	return 0;
}
