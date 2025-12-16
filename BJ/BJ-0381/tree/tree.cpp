#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int> son[100005];
int f[125][125][125];
int dp[125][125][125];
int sz[125];
inline void put(int x){
    if(x<0)cout<<"X ";
    else cout<<x<<" ";
    return;
}
void dfs(int x){
    sz[x]=1;
//    cout<<"dfs"<<" "<<x<<endl;
    if(son[x].size()==0){
        f[x][1][0]=1;
        f[x][0][1]=0;
        /*
        cout<<"end"<<" "<<x<<endl;
        for(int i=0;i<=sz[x];i++){
            for(int j=0;j<=sz[x];j++){
                put(f[x][i][j]);
            }
            cout<<endl;
        }*/
        return;
    }
    for(int i=0;i<son[x].size();i++){
        dfs(son[x][i]);
        sz[x]+=sz[son[x][i]];

    }
    for(int k=0;k<=son[x].size();k++)
    for(int i=0;i<=sz[x];i++){
        for(int j=0;j<=sz[x];j++){
            dp[k][i][j]=-1e8;
        }
    }
    dp[0][0][0]=0;
    for(int i=0;i<son[x].size();i++){
        if(i!=0){
            for(int mx=0;mx<=sz[x];mx++){
                for(int j=0;j<=sz[x];j++){
                    dp[i+1][mx][j]=dp[i][mx][j];
                }
            }
        }
        for(int mx1=0;mx1<=sz[x];mx1++)
        for(int mx2=0;mx2<=sz[x];mx2++)
        for(int k=0;k<=sz[x];k++){
            for(int j=0;j+k<=sz[x];j++){
                dp[i+1][max(mx1,mx2)][j+k]=
                max(dp[i][mx1][j]+f[son[x][i]][mx2][k],
                    dp[i+1][max(mx1,mx2)][j+k]);
            }
        }
    }
    /*
    cout<<"dp"<<" "<<x<<endl;
    for(int i=0;i<=sz[x];i++){
        for(int j=0;j<=sz[x];j++){
            put(dp[son[x].size()][i][j]);
        }
        cout<<endl;
    }*/
    for(int mx=0;mx<=sz[x];mx++){
        for(int s=0;s<=sz[x];s++){
            f[x][mx][s+1]=dp[son[x].size()][mx][s];
        }
    }
    for(int mx=0;mx<=sz[x];mx++){
        for(int s=0;s<=sz[x];s++){
            for(int k=0;k<=s;k++){
                f[x][mx+k][s-k]=max(f[x][mx+k][s-k],f[x][mx][s]);
            }
        }
    }
    for(int mx=0;mx<=sz[x];mx++){
        for(int s=0;s<=sz[x];s++){
            f[x][mx][s]+=mx;
        }
    }/*
    cout<<"end"<<" "<<x<<endl;
    for(int i=0;i<=sz[x];i++){
        for(int j=0;j<=sz[x];j++){
            put(f[x][i][j]);
        }
        cout<<endl;
    }*/
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        memset(f,-39999,sizeof(f));
        memset(sz,0,sizeof(sz));
        cin>>n>>m;
        for(int i=1;i<=n;i++)son[i].clear();
        for(int i=1;i<n;i++){
            int x;
            cin>>x;
            son[x].push_back(i+1);
        }
        dfs(1);
        int ans=0;
        for(int i=1;i<=n;i++){
            ans=max(ans,f[1][i][0]);
        }
        cout<<ans<<endl;
    }
    return 0;
}
