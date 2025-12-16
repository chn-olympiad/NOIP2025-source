#include<bits/stdc++.h>
#define N 114514
#define Mod 998244353
#define ratio(x) (x==1?2:1)
using namespace std;
int n,m;
struct NODE{
    int id;
    int w;
    int razio;
    int zhejiangwenzhou;
    bool operator< (NODE const node) const{
        if(razio==node.razio)
            if(w==node.w)
                return id<node.id;
            else
                return w>node.w;
        else
                return razio>node.razio;
    }
} hachimi[N],dingdongji[N];

int solve(){
    int money=m,ans=0;
    sort(dingdongji+1,dingdongji+n+1);
    for(int i=1;i<=n;i++){
        if(money>=dingdongji[i].zhejiangwenzhou)
            ans+=dingdongji[i].w,money-=dingdongji[i].zhejiangwenzhou;
        if(money==0) break;
    }
    return ans;
}
int solveMax(int pt,int cash){
    if(pt>n) return 0;
    int buy=0,nobuy=0;
    if(cash>=dingdongji[pt].zhejiangwenzhou)
        buy=solveMax(pt+1,cash-dingdongji[pt].zhejiangwenzhou)+dingdongji[pt].w;
    nobuy=solveMax(pt+1,cash);
    return max(buy,nobuy);
}
void dfs(int pt,int &answer){
    if(pt==n+1){
        for(int i=1;i<=n;i++){
            dingdongji[i].id=hachimi[i].id;
            dingdongji[i].razio=hachimi[i].razio;
            dingdongji[i].w=hachimi[i].w;
            dingdongji[i].zhejiangwenzhou=hachimi[i].zhejiangwenzhou;
        }
        //for(int i=1;i<=n;i++){printf("#%d %d %.1lf %d\n",hachimi[i].id,hachimi[i].w,double(hachimi[i].razio)*0.5,hachimi[i].zhejiangwenzhou);}
        int strategy=solve();
        int maxi=solveMax(1,m);


        //printf("Strategy:%d,Maximum:%d\n",strategy,maxi);
        if(strategy>=maxi) answer=(answer+1)%Mod;
        //printf("================\n");
        return;
    }
    //w = 1
    hachimi[pt].razio=hachimi[pt].w*2;
    hachimi[pt].zhejiangwenzhou=1;
    dfs(pt+1,answer);
    //w = 2
    hachimi[pt].razio=hachimi[pt].w;
    hachimi[pt].zhejiangwenzhou=2;
    dfs(pt+1,answer);
}
void prob(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>hachimi[i].w;
        hachimi[i].id=i;
    }
    int ans=0;
    dfs(1,ans);
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        prob();
    }
    return 0;
}
