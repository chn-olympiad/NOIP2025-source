#include<bits/stdc++.h>
using namespace std;
int T,n,m,me[8005],cnt[8005],fa[8005],a[10],ans,an2;
vector<int> tu[8005];
bitset<8005> v[8005];
bitset<10> v2[10];
void dfs(int now){
	for(int to:tu[now]){
		dfs(to);
	}
	int ma=0,op=now;
	while(op){
		cnt[me[op]]++;
		if(cnt[me[op]]>cnt[ma]||(cnt[me[op]]==cnt[ma]&&me[op]>ma)){
			ma=me[op];
		}
		op=fa[op];
	}
	op=now;
	while(op){
		cnt[me[op]]=0;
		v[op][ma]=1;
		while(v[op][me[op]]){
			me[op]++;
		}
		op=fa[op];
	}
}
void dfs1(int now){
	v2[now][a[now]]=1;
	for(int to:tu[now]){
		dfs1(to);
		v2[now]|=v2[to];
	}
}
void dfs2(int now){
	if(now==n+1){
		for(int i=1;i<=n;i++){
			v2[i].reset();
		}
		dfs1(1);
		int sum=0;
		for(int i=1;i<=n;i++){
			int op=0;
			while(v2[i][op]){
				op++;
			}
			sum+=op;
		}
		an2=max(an2,sum);
		return ;
	}
	for(int i=0;i<n;i++){
		a[now]=i;
		dfs2(now+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			tu[i].clear();
			me[i]=0;
			v[i].reset();
		}
		ans=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			tu[fa[i]].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			ans+=me[i];
		}
		if(n<=7){
			an2=0;
			dfs2(1);
			ans=max(ans,an2);
		}
		printf("%d\n",ans);
	}
	return 0;
}
//10:00 jia le rand()%101 pts
//12:33 +bao li max(8,rand()%101) pts
/*
12:40 AFO 
人生中第一场也是最后一场NOIP，认命了，100+15+8+20=143，送我退役
T1签到，剩下一点都不会
还有20分钟，做不出题了，感慨一下 
初一：刚开始学，满腔热血，可是初赛没过，想着明年加油
初二：S组T3放大模拟，直接去世，想着再接再励
初三：S组死磕T2，没成功，遗憾离场
高一：终于进了NOIP，没想到会是这个结果 
4年OI一场空，到最后连NOIP1=都拿不到，还是我太菜了 
只能whk加油了
再见，OI

*/
/*
1
5 2
1 1 2 2
*/
