#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=10001;
ll T,n,m,p,fa[N],nowfa,f[N],cnt,ans;
vector <ll> a[N];
void dfs1(ll k){
	ll tmp=a[k].size();
	if (tmp==1 && k!=1){
		if (nowfa==fa[k]) f[k]=++cnt;
		else{
			cnt=0;
			f[k]=0;
			nowfa=fa[k];
		}
		return;
	}
	for (int i=0;i<tmp;i++){
		if (a[k][i]!=fa[k]){
			dfs1(a[k][i]);
		}
	}
}
void dfs2(ll k){
	ll tmp=a[k].size();
	if (tmp==1 && k!=1){
		if (f[k]==0) ans++;
		return;
	}
	for (int i=0;i<tmp;i++){
		if (a[k][i]!=fa[k]){
			dfs2(a[k][i]);
		}
	}
	ll tmp1=0;
	for (int i=0;i<tmp;i++){
		if (a[k][i]!=fa[k]){
			tmp1=max(tmp1,f[a[k][i]]);
		}
	} 
	f[k]=tmp1+1;
	ans+=f[k]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie();
	cout.tie();
	cin>>T;
	while (T--){
		cin>>n>>m;
		if (m==1){
			cout<<n+1<<"\n";
			continue;
		}
		for (int i=2;i<=n;i++){
			cin>>p;
			fa[i]=p;
			a[i].push_back(p);
			a[p].push_back(i);
		}
		nowfa=0;
		cnt=0;
		dfs1(1);
		dfs2(1);
		cout<<ans<<"\n";
		ans=0;
		memset(f,0,sizeof(f));
		for (int i=1;i<=n;i++) a[i].clear();
	}
}
/*现在是12：51
高二了，要退役了
但是好不甘心啊
T1希望结论没假
T2m=2的分骗了一万年就是骗不到
T3的结论已经知道是假的了
唉
算了
在此最后纪念一下我的OI生涯
不计较结果吧
至少是我人生中能一直怀念珍惜的难忘的日子了
以后学习能一帆风顺就好
加油！
（内心os：杭师大的机子真jb的烂！）*/