#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct node{int v,id;}x[N];
int n,m,y[N],vis[N],ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i].v>>y[i],x[i].id=i;
    int minv=INT_MAX,mini=0,minx=INT_MAX;
    for(int i=1;i<=n;i++){
        if(x[i].v+y[i]<minv) minv=x[i].v+y[i],mini=i,minx=x[i].v;
        if(x[i].v+y[i]==minv&&x[i].v<minx) mini=i,minx=x[i].v;
    }
    sort(x+1,x+n+1,[](const auto&A,const auto&B){return A.v<B.v;});;
    for(int i=1;i<=n;i++){
        if(x[i].id==mini){
            continue;
        }
        if(x[i].v*2<minv){
            if(m>=x[i].v){
                vis[i]=1;
                m-=x[i].v;
                ans++;
            }else break;
        }else break;
    }
    if(m>=0){
        ans+=2*(m/minv);
        m%=minv;
        for(int i=1;i<=n;i++){
            if(!vis[i]){
                if(m>=x[i].v){
                    vis[i]=1;
                    m-=x[i].v;
                    ans++;
                }else break;
            }
        }
    }
    cout<<ans;
    return 0;
}
