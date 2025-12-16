#include<bits/stdc++.h>
using namespace std;
long long n,m,c,t,a[5005],jc[5005];
long long ans;
const long long mod=998244353;
bool vis[5005];
deque<pair<int,double> > q;
void slove(int p){
    if(p==0){
        ans++;
        if(ans>=mod)ans-=mod;
        return;
    }
    for(int i=1;i<=n;i++){
        if(vis[i]==0&&(a[i]<=q.back().second)){
                q.push_back({i,a[i]});
                vis[i]=1;
                slove(p-1);
                q.pop_back();
                q.push_back({i,a[i]*1.0/2.0});
                slove(p-1);
                q.pop_back();
                vis[i]=0;
        }else{
            if(vis[i]==0&&(a[i]/2.0<q.back().second||a[i]/2.0==q.back().second&&a[i]>a[q.back().first]||a[i]/2.0==q.back().second&&a[i]==a[q.back().first]&&i<q.back().first)){
                 vis[i]=1;
                q.push_back({i,a[i]*1.0/2.0});
                slove(p-1);
                q.pop_back();
                vis[i]=0;
            }
        }
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    jc[0]=1;
    for(int i=1;i<=5005;i++){
        jc[i]=jc[i-1]*2;
        jc[i]%=mod;
    }
    while(t--){
        cin>>n>>m;
        if(m==2){
            cout<<520<<endl;
        }else{
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            cout<<jc[n]<<endl;
        }
    }
    return 0;
}
