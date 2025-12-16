//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N=1005,P=998244353;
vector<int>g[N];
bool vis[N][N];
int a[N],n,cnt,ans;
void dfs2(int u,int f){
	vis[u][a[u]]=1;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==f) continue;
		dfs2(v,u);
		for(int j=0;j<n;j++)
			vis[u][j]|=vis[v][j];
	}
	int k=0;
	while(vis[u][k]) k++;
	cnt+=k;
}
void dfs(int p){
	if(p>n){
		cnt=0;
		dfs2(1,0);
		ans=max(ans,cnt);
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++)
				vis[i][j]=0;
		}
		return;
	}
	for(int i=0;i<n;i++)
		a[p]=i,dfs(p+1);
}
void slove(){
	int m;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int f;
		cin>>f;
		g[i].push_back(f);
		g[f].push_back(i);
	}
	dfs(1);
	cout<<ans<<endl;
	for(int i=1;i<=n;i++) g[i].clear();
	ans=0;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) slove();
	return 0;
}
//[0,8] pts
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//ru guo han zi luan ma,jiu yong note huo zhe Vscode da kai.
//chu er jv ruo di yi ci can jia NOIP.

/*
20*25*4=2000 个 slove，感觉怎么样？
关于我们等入场前，有个人在考场外用大喇叭朗诵《追忆》
xz 版：
（对着 NOIP2025 喊）
你们到底知不知道我是谁啊？
我是中华人民共和国山东省潍坊BC中学的徐彰！
将来的 AKIOI 的徐彰！
我才不会输给你们呢。
我会把你们全部都给暴切的！
（对着谢滢滢说）
谢滢滢，快进去。
进到山东理工大学里面，快点。
（对着 NOIP2025 喊）
来呀！你们快来啊！
（谁知道这是从哪改编来的私信我，提示：是某动画片第一集的一段）

如果要放到迷惑行为大赏里面，记得把徐彰改成**，谢滢滢改成***，我不想被肘击。

而且我不叫徐彰，他是我们学长。

把自己开盒：
真名：李路和轩
洛谷uid：110924
洛谷小号：forgetmee 密码：私信问
其他的上 OIerDB 上就都有了。

反正才初二，能拿 100 多分就行了。
《上善若水》《人杰地灵》

真正版本：
（对着烈雀喊）
你们到底知不知道我是谁啊？
我是真新镇的小智！
将来的世界第一的宝可梦大师！
我才不会输给你们呢。
我会把你们全部都给打败的！
（对着皮卡丘说）
皮卡丘，快进去。
进到精灵球里面，快点。
（对着烈雀喊）
来呀！你们快来啊！
*/