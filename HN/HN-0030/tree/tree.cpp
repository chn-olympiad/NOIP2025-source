#include<bits/stdc++.h>
using namespace std;
using Pii=pair<int,long long>;
const int kMaxN=8010;
int t,n,m,p[kMaxN],z[kMaxN];
long long w[1<<20],ans;
vector<int> s[kMaxN];
Pii C(int x){
    int h=0;
    long long sum=0;
    for(int i:s[x]){
        Pii j=C(i);
        h|=j.first,sum+=j.second;
    }
    int p=h|(1<<z[x]);
    return {p,sum+w[p]};
}
void T(int x){
    if(x==n){
        ans=max(ans,C(1).second);
        return;
    }
    for(int i=0;i<n;i++){
        z[x+1]=i,T(x+1);
    }
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    for(int i=0;i<(1<<19);i++){
        for(int j=0;j<=19;j++){
            if(((i>>j)&1)==0){
                w[i]=j;
                break;
            }
        }
    }
    for(cin>>t;t;t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) s[i].clear();
        for(int i=2;i<=n;i++){  
            cin>>p[i];
            s[p[i]].push_back(i);
        }
        if(m==1){
            cout<<n+1<<'\n';
            continue;
        }
        T(0);
        cout<<ans<<'\n';
    }
    return 0;
}