#include<bits/stdc++.h>
using namespace std;
vector<int> a[8005];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        int n,m,ma=0;
        long long ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            a[i].clear();
        }
        for(int i=2;i<=n;i++){
            int x;
            scanf("%d",&x);
            a[x].push_back(i);
        }
        for(int i=0;i<a[1].size();i++){
            int v=a[1][i],t;
            t=a[v].size();
            if(t==0) ans+=1;
            else ans+=t+2;
            ma=max(ma,t);
        }
        ans+=ma+2;
        printf("%lld\n",ans);
    }
    return 0;
}