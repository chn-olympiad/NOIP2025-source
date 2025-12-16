#include<bits/stdc++.h>
#define pii pair<long long,long long>
#define mp make_pair
#define pb push_back
using namespace std;
long long t,n,m,p[8005];
int u[360][360][360],sz[360],u1[360][360];
void f(int wz){
    for(int i=sz[wz];i>=1;i--){
        for(int j=sz[wz]-i;j>=0;j--){
            u[wz][i-1][j]=max(u[wz][i-1][j],u[wz][i][j]);
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
        }
        for(int i=1;i<=n;i++){
            sz[i]=1;
            for(int j=0;j<=n;j++){
                for(int k=0;k<=n;k++){
                    u[i][j][k]=-1<<20;
                }
            }
            u[i][0][1]=0;
        }
        for(int i=n;i>=1;i--){
            for(int j=0;j<=sz[i];j++){
                for(int k=1;j+k<=sz[i];k++){
                    u[i][j+1][k-1]=max(u[i][j+1][k-1],u[i][j][k]);
                }
            }
            for(int j=0;j<=sz[i];j++){
                for(int k=0;j+k<=sz[i];k++){
                    u[i][j][k]+=j;
                }
            }
            f(i);
            /*
            for(int j=0;j<=sz[i];j++){
                for(int k=0;j+k<=sz[i];k++){
                    cout<<i<<" "<<j<<" "<<k<<" "<<u[i][j][k]<<"???\n";
                }
            }*/
            if(i==1)break;
            f(p[i]);
            memset(u1,0xcf,sizeof(u1));
            for(int j=0;j<=max(sz[i],sz[p[i]]);j++){
                for(int k=0;k<=sz[i];k++){
                    for(int l=0;l<=sz[p[i]];l++){
                        if(j+k<=sz[i]){
                            u1[j][k+l]=max(u1[j][k+l],u[i][j][k]+u[p[i]][0][l]);
                        }
                        if(j+l<=sz[p[i]]){
                            u1[j][k+l]=max(u1[j][k+l],u[i][0][k]+u[p[i]][j][l]);
                        }
                    }
                }
            }
            memcpy(u[p[i]],u1,sizeof(u1));
            sz[p[i]]+=sz[i];
        }
        cout<<u[1][0][0]<<"\n";
    }
    return 0;
}
