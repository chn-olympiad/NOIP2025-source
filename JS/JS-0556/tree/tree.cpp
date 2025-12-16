#include <bits/stdc++.h>
using namespace std;
inline int read(){
    long long x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch<='9'&&ch>='0'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
int dep[8005],fa[8005],va[8005];
vector<vector<int>> v;
vector<vector<int>> ad;
long long ans=0;
void build(int x){
    for(int i=0;i<v[x].size();i++){
        dep[v[x][i]]=dep[x]+1;
        build(v[x][i]);
    }
    return;
}


int main(){
    //freopen("tree.in","r",stdin);
    //freopen("tree.out","w",stdout);
    int T;
    T=read();
    while(T--){
        memset(dep,0,sizeof(dep));
        dep[1]=0;
        int n,m;
        n=read();m=read();
        for(int i=2;i<=n;i++){
            fa[i]=read();
            v[fa[i]].push_back(i);
        }
        build(1);
        for(int i=1;i<=n;i++){
            ad[dep[i]].push_back(i);
        }
        int now=fa[ad[m][0]];
        int minn=1e5;
        int cnt=0;
        for(int i=m;i>=1;i--){
            for(int j=0;j<ad[i].size();j++){
                if(fa[ad[i][j]]==now){
                    minn=min(minn,cnt);
                    cnt++;
                    va[ad[i][j]]=cnt;

                }
                else{
                    ans+=minn;
                    va[fa[ad[i][j]]]=cnt;
                    cnt=0;
                    for(int k=0;k<v[ad[i][j]].size();k++){
                        cnt=max(va[v[ad[i][j]][k]],cnt);
                    }
                    minn=cnt;
                    now=fa[ad[i][j]];
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
