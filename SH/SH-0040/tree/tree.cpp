#include<bits/stdc++.h>
using namespace std;
int n,m,ans;
int p[8008],sz[8008];
int dp[366][366][366];
vector<int>s[366];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        if(m<=2){
            ans=n;m=0;
            for(int i=2;i<=n;i++){
                int x;
                scanf("%d",&x);
                if(x==1){
                    p[i]=++m;
                    ans++;sz[m]=1;
                }else sz[p[x]]++;
            }
            int b=0;
            for(int i=1;i<=m;i++){
                if(sz[i]==1)ans--;
                b=max(b,sz[i]);
            }
            printf("%d\n",b+ans);
            continue;
        }
        for(int i=2;i<=n;i++){
            scanf("%d",&p[i]);
            s[p[i]].push_back(i);
        }
        int ans=0;
        printf("%d\n",ans);
    }
    return 0;
}