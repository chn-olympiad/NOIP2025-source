#include<bits/stdc++.h>
using namespace std;
#define M 8005
int T;
vector<int> edge[M];
vector<int> a;
int dep[M];
int fa[M];
int cnt[M];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        memset(fa,0,sizeof fa);
        memset(cnt,0,sizeof cnt);
        int n,m;
        scanf("%d %d",&n,&m);
        fa[1]=1;
        if(m==1){
            for(int i=2;i<=n;i++){
                int x;
                scanf("%d",&x);
            }
            printf("%d\n",n+1);
            continue;
        }
        if(m==2){
            int ans=0;
            for(int i=2;i<=n;i++){
                int x;
                scanf("%d",&x);
                fa[i]=x;
                if(x==1) edge[1].push_back(i);
                else{
                    edge[x].push_back(i);
                    cnt[x]++;
                }
            }
            int mx=0;
            for(int i=2;i<=n;i++){
                if(fa[i]==1&&cnt[i]!=0){
                    ans+=cnt[i]+2;
                    mx=max(cnt[i]+2,mx);
                }else if(fa[i]==1) ans+=1;
            }
            ans+=mx;
            printf("%d\n",ans);
        }
    }
    return 0;
}
