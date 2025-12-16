#include <bits/stdc++.h>
using namespace std;
int n,q,a[50005],L[1030],R[1030];
namespace solven{
    int s[3001],f[3001][3001][12];
    pair<int,int> que[3001];
    inline int getf(int x,int l,int r){
        int y=__lg(r-l+1);
        return max(f[x][l][y],f[x][r-(1<<y)+1][y]);
    }
    inline void solve(){
        for(int i=1;i<=n;i++){
            s[i]=s[i-1]+a[i];
        }
        int front,rear;
        for(int len=1;len<=n;len++){
            front=1,rear=0;
            for(int i=1;i<=n;i++){
                if(i<=n-len+1){
                    int v=s[i+len-1]-s[i-1];
                    while(front<=rear&&que[rear].first<=v){
                        rear--;
                    }
                    que[++rear]={v,i};
                }
                while(front<=rear&&que[front].second<i-len+1){
                    front++;
                }
                if(front<=rear){
                    f[i][len][0]=que[front].first;
                }
            }
        }
        for(int i=1;i<=n;i++){
            for(int k=1;k<=11;k++){
                for(int j=1;j<=n;j++){
                    f[i][j][k]=max(f[i][j][k-1],f[i][min(j+(1<<k-1),n)][k-1]);
                }
            }
        }
        for(int i=1;i<=q;i++){
            unsigned long long ans=0;
            for(int j=1;j<=n;j++){
                ans^=(unsigned long long)(1LL*getf(j,L[i],R[i])*j);
            }
            cout<<ans<<endl;
        }
    }
}
namespace solvea{
    long long s[50005];
    pair<long long,int> que[50005];
    inline void solve(){
        for(int i=1;i<=n;i++){
            s[i]=s[i-1]+a[i];
        }
        int front,rear;
        for(int i=1;i<=q;i++){
            unsigned long long ans=0;
            int len=L[i];
            front=1,rear=0;
            for(int i=1;i<=n;i++){
                if(i<=n-len+1){
                    long long v=s[i+len-1]-s[i-1];
                    while(front<=rear&&que[rear].first<=v){
                        rear--;
                    }
                    que[++rear]={v,i};
                }
                while(front<=rear&&que[front].second<i-len+1){
                    front++;
                }
                ans^=(unsigned long long)(que[front].first*i);
            }
            cout<<ans<<endl;
        }
    }
}
namespace solveb{
    long long s[50005],f[50005][33][7];
    pair<long long,int> que[50005];
    inline int getf(int x,int l,int r){
        int y=__lg(r-l+1);
        return max(f[x][l][y],f[x][r-(1<<y)+1][y]);
    }
    inline void solve(){
        for(int i=1;i<=n;i++){
            s[i]=s[i-1]+a[i];
        }
        int front,rear;
        for(int len=1;len<=min(n,32);len++){
            front=1,rear=0;
            for(int i=1;i<=n;i++){
                if(i<=n-len+1){
                    long long v=s[i+len-1]-s[i-1];
                    while(front<=rear&&que[rear].first<=v){
                        rear--;
                    }
                    que[++rear]={v,i};
                }
                while(front<=rear&&que[front].second<i-len+1){
                    front++;
                }
                if(front<=rear){
                    f[i][len][0]=que[front].first;
                }
            }
        }
        for(int i=1;i<=n;i++){
            for(int k=1;k<=6;k++){
                for(int j=1;j<=min(n,32);j++){
                    f[i][j][k]=max(f[i][j][k-1],f[i][min(j+(1<<k-1),min(n,32))][k-1]);
                }
            }
        }
        for(int i=1;i<=q;i++){
            unsigned long long ans=0;
            for(int j=1;j<=n;j++){
                ans^=(unsigned long long)(1LL*getf(j,L[i],R[i])*j);
            }
            cout<<ans<<endl;
        }
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    cin>>q;
    bool oka=true,okb=true;
    for(int i=1;i<=q;i++){
        scanf("%d%d",&L[i],&R[i]);
        if(L[i]!=R[i]){
            oka=false;
        }
        if(R[i]>32){
            okb=false;
        }
    }
    if(n<=3000){
        solven::solve();
    } else if(oka){
        solvea::solve();
    } else if(okb){
        solveb::solve();
    }

    return 0;
}
