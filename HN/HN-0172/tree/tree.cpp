#include<bits/stdc++.h>
using namespace std;
int n,m;
int fa[10005];
int head[100005];
int size[100005];//以i为根的自树大小
int wson[100005];//记录重儿子
int height[100005];//节点高度
int wb[100005];//记录重边
int numw[100005];//所在重链编号
int headw[100005];//节点所在重链根节点
struct node{
    int to;
    int next;
};
node e[100005];
int tot=0;
void add(int u,int v){
    tot++;
    e[tot].next=head[u];
    e[tot].to=v;
    head[u]=tot;
}
void dfs1(int x){
    size[x]=1;
    int maxn=-1;
    int nwbson=0;
    for(int i=head[x];i;i=e[i].next){
        int u=e[i].to;
        height[u]=height[x]+1;
        dfs1(u);
        size[x]+=size[u];
        if(size[u]>maxn){
            maxn=size[u];
            nwbson=i;
        }
    }
    wson[x]=e[nwbson].to;
    wb[x]=nwbson;
}
int cnt=1;
void dfs2(int x){
    for(int i=head[x];i;i=e[i].next){
        int u=e[i].to;
        if(wson[x]==u){
            numw[u]=numw[x];
            headw[u]=headw[x];
            dfs2(u);
        }
        else{
            cnt++;
            numw[u]=cnt;
            headw[u]=u;
            dfs2(u);
        }
    }
}
int ans=0;
int rsize[100005];
//当前节点x，以y为根完全分配时的价值
int dfs3(int x){
	if(wson[x]==0){
		return 1;
	}
    int reans=0;
    reans+=size[x];
    reans+=dfs3(wson[x]);
    return reans;
}
void dfs(int x,int y){
    for(int i=head[x];i;i=e[i].next){
        int u=e[i].to;
        if(u==wson[x]){
            dfs(u,y);
        }
        else{
            int gx=0;
            int v=u;
            while(headw[v]!=y){
                v=headw[v];
                v=fa[v];
            }
            //cout<<u<<" "<<size[u]<<" "<<v<<" "<<height[v]<<endl;
            gx=size[u]*(height[v]+1);
            int sgx=dfs3(u);
            //cout<<u<<" "<<gx<<" "<<sgx<<endl;
            if(sgx>gx){
                ans+=sgx;
                ans-=gx;
                dfs(u,u);
            }
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<n;i++){
            cin>>fa[i+1];
            add(fa[i+1],i+1);
        }
        height[1]=0;
		dfs1(1);
        numw[1]=1;
        headw[1]=1;
        dfs2(1);
        ans=dfs3(1);
        //cout<<ans<<endl;
        //cout<<dfs3(3)<<endl;
        //cout<<height[1]<<endl;
        dfs(1,1);
        cout<<ans<<endl;
        for(int i=1;i<=n;i++){
			head[i]=0;
			tot=0;
			fa[i]=0;
			size[i]=0;
			wson[i]=0;
			headw[i]=0;
			numw[i]=0;
		}
    }
}
