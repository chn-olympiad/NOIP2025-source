#include<bits/stdc++.h>
using namespace std;
const int N=8000+5;
int d[N];//深度
int fa[N];
int cntsu[N];
int jia[N];
int TT;
vector<int> G[N];
int ans=0;
/*
void dfs(int n){
    for(auto xx:G[n]){
        d[xx]=d[n]+1;
        dfs(xx);
    }
}*/
void dfs3(int n){
    if(jia[fa[n]]<jia[fa[n]]+1){
        jia[fa[n]]=jia[fa[n]]+1;
        if(fa[n]!=n)
            dfs3(fa[n]);
    }
}

int main(){
    //ios::sync_with_stdio(0);
    //cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>TT;
    while(TT--){
        int n,m;
        cin>>n>>m;

        //结点数量与高度的上界
        fa[1]=1;

        for(int i=2;i<=n;i++){
            cin>>fa[i];
            cntsu[fa[i]]++;
            G[fa[i]].push_back(i);
        }
        if(m==2){
            for(int i=2;i<=n;i++){
                if(fa[i]==1){
                    if(cntsu[i]!=0){
                        jia[i]=cntsu[i]+2;
                    }
                }
            }
            for(int i=2;i<=n;i++){
                if(fa[i]==1){
                    jia[1]=max(jia[1],jia[i]+1);
                }
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            ans+=jia[i];
         //   cout<<jia[i]<<"\n";
        }
        cout<<ans<<"\n";
         //  dfs(1);
/*
         for(int i=2;i<=n;i++){
            if(cntsu[i]==0&&jia[fa[i]]==0){

                //ans++;
                jia[i]=1;
                if(fa[i]!=1){
                    jia[fa[i]]=cntsu[fa[i]]+1;
                    dfs3(fa[i]);

                }

                for(int i=1;i<=n;i++){
               //     cout<<jia[i]<<"\n";
                }
           // cout<<"\n\n\n\n";
            }
         }//cout<<"jhvkh";
         for(auto xx:G[1]){
            jia[1]=max(jia[1],jia[xx]+1);
        }
        for(int i=1;i<=n;i++){
            ans+=jia[i];
         //   cout<<jia[i]<<"\n";
        }
        cout<<ans;
    }
*/}
    return 0;
}
