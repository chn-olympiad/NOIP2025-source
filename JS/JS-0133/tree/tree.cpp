#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8010,M=810;
vector<int> h[N];
int n;
struct hbr{
    int mx,res,sum;
};
vector<hbr> f[N];
bool cmp(hbr x,hbr y){
    return (x.res>=y.res)&&(x.mx+x.res>=y.mx+y.res)&&(x.sum+x.res>=y.sum+y.res);
}
hbr add(hbr x,hbr y){
    return {max(x.mx,y.mx),x.res+y.res,x.sum-x.mx+max(x.mx,y.mx)+y.sum};
}
void dfs(int u){
    f[u].push_back({1,0,1});
    f[u].push_back({0,1,0});
    vector<hbr> tmp;
    for(int v:h[u]){
        dfs(v);
        tmp.clear();
        for(hbr x:f[u]){
            for(hbr y:f[v]){
                for(int w=0;w<=y.res;w++){
                    hbr e=y;
                    e.res-=w;
                    e.sum+=w;
                    e.mx+=w;
                    tmp.push_back(add(x,e));
                }
            }
        }
        for(int i=0;i<tmp.size();i++){
            hbr x=tmp[i];
            int fl=0;
            for(int j=i+1;j<tmp.size();j++){
                if(cmp(tmp[j],x)){
                    fl=1;
                    break;
                }
            }
            if(!fl){
                f[u].push_back(x);
            }
        }
    }

}
void solve(){
    int d;
    cin>>n>>d;
    for(int i=1;i<=n;i++){
        h[i].clear();
        f[i].clear();
    }
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        h[x].push_back(i);
    }
    dfs(1);
    int ans=0;
    for(hbr x:f[1]){
        ans=max(ans,x.sum+x.res);
    }
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        solve();
    }
    return 0;
}
