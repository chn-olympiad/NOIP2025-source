#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
int head[N],ver[N],Next[N],tot;
int n,m;
int edge[N];
int dfn[N],cnt,dep[N],siz[N],a[N],maxx=-1;
int k[N],top;
void add(int x,int y){
    ver[++tot]=y;
    Next[tot]=head[x];
    head[x]=tot;
}
void dfs1(int x,int f,int deep){
    dfn[x]=++cnt;
    dep[x]=deep;
    siz[x]=1;
    for(int i=head[x];i;i=Next[i]){
        int y=ver[i];
        if(y!=f){
            dfs1(y,x,deep+1);
            siz[x]+=siz[y];
        }
    }
}
int get_mex(int x){
    top=0;
    for(int i=dfn[x];i<=dfn[x]+siz[x]-1;i++){
        k[++top]=a[i];
    }
    sort(k+1,k+1+top);
    int s=unique(k+1,k+1+top)-(k+1);
    for(int i=1;i<=top;i++){
        if(k[i]!=i-1)return i-1;
    }
    return 0;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T=0;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=m;i++){
            int p=0;
            cin>>p;
            add(p,i);
            add(i,p);
        }
        for(int i=1;i<=n;i++){
            a[i]=i-1;
        }
        dfs1(1,1,1);
        do{
            int sum=0;
            for(int i=1;i<=n;i++){
                sum+=get_mex(i);
                /*for(int j=dfn[i];j<=dfn[i]+siz[i]-1;j++){
                    cout<<k[j]<<" ";
                }
                cout<<"\n";*/
            }
            maxx=max(maxx,sum);
        }while(next_permutation(a+1,a+1+n));
        for(int i=1;i<=n;i++){
            head[i]=0;
        }
        tot=0;
        cout<<maxx<<'\n';
    }
    return 0;
}