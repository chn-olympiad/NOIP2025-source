#include<bits/stdc++.h>
#define pb push_back
using namespace std;
const int N=8000+10,T=400+10,INF=1e9;
int n,m,p[N];vector<int>vc[N];
int dp1[T][T][T],dp2[T][T],sz[N],tmp[T][T];
///dp1[id][mex][left],dp2[id][left]
void solve(int u){
    memset(dp2[u],-0x3f,sizeof(dp2[u]));
    memset(dp1[u],-0x3f,sizeof(dp1[u]));
    dp2[u][1]=0;dp1[u][0][1]=0;
    dp2[u][0]=1;dp1[u][1][0]=1;sz[u]=1;
    for(auto v:vc[u]){
        solve(v);
        //cout<<u<<"--->"<<v<<endl;
        for(int j=0;j<=sz[u]+sz[v];j++)for(int k=0;k<=sz[u]+sz[v];k++)tmp[j][k]=-INF;
        for(int j=0;j<=sz[u];j++){
            for(int k=0;k<=sz[u];k++){
                for(int b=0;b<=sz[v];b++){
                    for(int c=0;c<=b+k;c++){
                        //cout<<"\t\t"<<j+c<<' '<<k+b-c<<','<<tmp[j+c][k+b-c]<<"; "<<dp1[u][j][k]<<' '<<dp2[v][b]<<endl;
                        tmp[j+c][k+b-c]=max(tmp[j+c][k+b-c],dp1[u][j][k]+dp2[v][b]-j);
                    }
                }
            }
        }
        /*for(int j=0;j<=sz[u]+sz[v];j++){///mex
            cout<<"!!!"<<j<<":    ";
            for(int k=0;k<=sz[u]+sz[v];k++){///left
                cout<<j<<" "<<k<<": "<<tmp[j][k]<<";   ";
            }
            cout<<"\n";
        }
        cout<<"\n";*/
        for(int j=0;j<=sz[v];j++){
            for(int k=0;k<=sz[v];k++){
                for(int b=0;b<=sz[u];b++){
                    for(int c=0;c<=b+k;c++){
                        tmp[j+c][k+b-c]=max(tmp[j+c][k+b-c],dp1[v][j][k]+dp2[u][b]);
                    }
                }
            }
        }
        sz[u]+=sz[v];
        //cout<<u<<"--->"<<v<<endl;
        for(int j=0;j<=sz[u];j++){///mex
            //cout<<"!!!"<<j<<":    ";
            for(int k=0;k<=sz[u];k++){///left
                dp1[u][j][k]=tmp[j][k]+j;
                dp2[u][k]=max(dp2[u][k],tmp[j][k]);
                //cout<<" "<<tmp[j][k]<<"; ";
            }
            //cout<<"\n";
        }
        //cout<<"\n\n\n\n\n";
    }///end - for - v
    for(int j=0;j<=sz[u];j++){
        for(int k=0;k<=sz[u];k++)dp2[u][k]=max(dp2[u][k],dp1[u][j][k]);
    }
}
void test(){
    cin>>n>>m;for(int i=1;i<=n;i++)vc[i].clear(),sz[i]=1;
    for(int i=2;i<=n;i++)cin>>p[i],vc[p[i]].pb(i);
    //for(int i=n;i>=1;i--)sz[p[i]]+=sz[i];
    //if(n==1){cout<<1<<'\n';return;}
    //if(m==1){cout<<n+2<<'\n';return;}
    if(n<=400){
        solve(1);
        cout<<dp2[1][0]<<'\n';return;
    }
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int t;cin>>t;while(t--)test();
    return 0;
}
