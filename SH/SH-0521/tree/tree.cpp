#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
//每个点贡献不超过子树大小(废话)
//不要求构造方案，应该能通过某种方式直接得到结论 
//输入数据中有高度的上界,何意味? 
//找规律果然是错的 
//居然没有特殊样例树是一条链 
//链可以直接达到最大答案,菊花答案为n+1
//搜索是世界上最伟大的算法,不接受反驳 
//666搞错了,m=2不是菊花,他的高度是从零开始的 
//8pts
int n,m,v[8005];
vector<int>e[8005];
bool ok[8005];
int res=0,ans=0;
void dfs(int x){
	for(int i=0;i<e[x].size();i++){
		dfs(e[x][i]);
	}
	ok[v[x]]=1;
}
void get(int x){
	if(x>n){
		res=0;
		for(int i=0;i<=n;i++)ok[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)ok[j]=0;
			dfs(i);
			for(int j=0;j<=n;j++){
				if(!ok[j]){
					res+=j;
					break;
				}
			}
		}
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<n;i++){
		v[x]=i;
		get(x+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		n=read(),m=read();
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		for(int i=2;i<=n;i++){
			e[read()].push_back(i);
		}
		get(1);
		cout<<ans<<"\n";
	}
	return 0;
}

