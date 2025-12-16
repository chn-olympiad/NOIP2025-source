#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
vector<int> g[N];
int visit[N];
long long ans=0;;
struct node{
    int d;
    int zhi;
    int childnum;
}a[N];
void dfs(int x,int now){
    if(a[now].childnum==0){
        return ;
    }
    visit[x]=1;
    for(int u:g[now]){
        if(u==now) continue;
        dfs(now,u);
    }
}
int main(){
    int t;
    cin>>t;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    while(t--){
        ans=0;
        int h=0;
        int n,m;
        cin>>n>>m;
        a[1].d=0;
        for(int i=2,x;i<=n;i++){
            cin>>x;
            g[x].push_back(i);
            a[x].childnum++;
            a[i].d=a[x].d+1;
            h=max(h,a[i].d);
        }
        if(n%2!=0)a[1].zhi=n/2+1;
        else a[1].zhi=n/2;
        for(int i=1;i<=n;i++){
            memset(visit,0,sizeof(visit));
            visit[a[1].zhi]=1;
            dfs(1,1);
            for(int i=1;i<=n;i++){
                if(!visit[i]){
                    ans+=i;
                    break;
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
