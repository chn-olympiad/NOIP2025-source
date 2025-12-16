#include<cstdio>
#include<vector>
#include<iostream>
#include<algorithm>
#define ll long long
#define fr(i,a,b) for(int i=a;i<=b;i++)
char Begin;
ll read(){
	ll num=0;
	char ch;ch=getchar();
	while(ch<48||ch>57)ch=getchar();
	while(ch>47&&ch<58){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}return num;
}
int max(int x,int y){return x>y?x:y;}
void Max(int&x,int y){x=(x>y?x:y);}
const int N=8005;
const int M=405;
std::vector<int>e[N];
int n,m,ans,fa[N];
namespace Subtask1{
    int sz[N];
    int f[M][M][M];
    int g[M][M];
    void dg(int x){
        sz[x]=1,f[x][1][0]=0;
        for(int i:e[x])dg(i);
        for(int i:e[x]){
            fr(j,0,sz[x])fr(p,0,sz[x])if(f[x][j][p]>-1)
                fr(k,0,sz[i])fr(q,0,sz[i])if(f[i][k][q]>-1)
                    Max(g[j+k][max(p,q)],f[x][j][p]+f[i][k][q]);
            sz[x]+=sz[i];
            fr(j,0,sz[x])fr(k,0,sz[x])
                f[x][j][k]=g[j][k],g[j][k]=-1e9;
        }
        fr(i,0,sz[x])fr(k,0,sz[x]){
            if(f[x][i][k]<0)continue;
            fr(j,0,i)Max(g[i-j][j+k],f[x][i][k]);
        }
        fr(i,0,sz[x])fr(k,0,sz[x])
            f[x][i][k]=g[i][k]+k,g[i][k]=-1e9;
    }
    void work(){
        fr(i,1,n)fr(j,0,n)fr(k,0,n)f[i][j][k]=-1e9;
        fr(j,0,n)fr(k,0,n)g[j][k]=-1e9;
        dg(1);fr(k,0,n)Max(ans,f[1][0][k]);
        printf("%d\n",ans);
    }
}
namespace Subtask2{
    std::vector<int>v;
    void work(){
        v.clear();
        for(int i:e[1])v.push_back(e[i].size()+1);
        std::stable_sort(v.begin(),v.end());
        ans=n+e[1].size()+v.back();
        for(int i:v)if(i==1)ans--;
        printf("%d\n",ans);
    }
}
void work(){
	ans=0;
	n=read(),m=read();
	fr(i,1,n)e[i].clear();
	fr(i,2,n){
		fa[i]=read();
		e[fa[i]].push_back(i);
	}
    if(m==2)return Subtask2::work();
    Subtask1::work();
}
char End;
int main(){
	// std::cerr<<(&End-&Begin)/1024/1024<<std::endl;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int Case=read();
	while(Case--)work();
}