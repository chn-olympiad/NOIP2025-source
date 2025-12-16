/*
2h 不管了开t3
看着像每次找左右子树中节点数最大的
然后把当前节点赋值为这个节点数
当前节点的贡献就为这个值+1
注意叶子节点特判 
假了哈哈 过最小阳历
水数据救一下 
*/
#include<iostream>
#include<vector>
using namespace std;

const int N=8050;

int n,m;

int ans,siz[N],p[N],ru[N],val[N];

bool vis[N];

vector<int>e[N];

void init(){
	for(int i=1;i<=n;i++)siz[i]=0,vis[i]=0,e[i].clear(),val[i]=0,ru[i]=0;
	ans=0;
}

void work(){
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++){
			if(!ru[j]&&!vis[j]){
				vis[j]=1;
				++siz[j];siz[p[j]]+=siz[j];ru[p[j]]--;
			}
		}
	}
}

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++){
			cin>>p[i];ru[p[i]]++;e[p[i]].push_back(i);
		}
		work();
		int ma,dan;
		for(int i=1;i<=n;i++){
			ma=0,dan=0;
			for(auto v:e[i]){
				ma=max(ma,siz[v]);
				dan+=(siz[v]==1?1:0);
			}
			if(ma==0)continue;
			if(dan)ans++;
			if(ma==1)val[i]=siz[i]-1,ans+=siz[i];
			else ans+=ma+1;
		}cout<<ans<<'\n';
	}
	
	return 0;
} 
