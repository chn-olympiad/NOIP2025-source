#include<bits/stdc++.h>
using namespace std;

int n,m,p[10004],id[10004],s[10004],k;
int c[10004],cnt;
vector <int> a[10004];
//呜呜呜，哇哇哇，大司马T3
//12：54  我想到正解了，阿啊啊啊啊
bool cmp(int x,int y){
    return s[x]>s[y];
}

int dfs(int i){
    for(int j=0; j<a[i].size(); j++){
        s[i]+=dfs(a[i][j]);
    }
    return s[i]+1;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin >> T;
    while(T--){
        for(int i=1; i<=n; i++){
            id[i]=0;
            c[i]=0;s[i]=0;
            a[i].clear();
        }k=0;cnt=0;
        cin >> n >> m;
        for(int i=2; i<=n; i++){
            cin >> p[i];
            a[p[i]].push_back(i);
            id[i]=i;
        }
        id[1]=1;
        dfs(1);
        sort(id+1,id+n+1,cmp);
        for(int i=n; i>0; --i){
            if(s[i]==0)continue;
            int u=id[i],x=0;
            for(int j=0; j<a[u].size(); j++){
                int v=a[u][j];
                x=max(x,c[v]);
            }
            bool t=true;
            c[u]=x+1;
            for(int j=0; j<a[u].size(); j++){
                int v=a[u][j];
                if(t&&c[v]==x){
                    t=false;
                    cnt+=x+1;
                }
                else{
                    if(c[v]==c[u]){
                        cnt+=c[v]+1;
                    }
                    else{
                        cnt+=c[v];
                    }
                    c[v]=c[u];
                    c[u]++;
                }
            }
        }
        printf("%d\n",cnt+c[1]+1);
    }

    return 0;
}
