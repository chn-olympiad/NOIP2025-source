#include<bits/stdc++.h>
#define ll long long
using namespace std;
int p[8005],a[8005];
vector<int> v[8005];
void solve(){
    int n,m,ans=0;cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>p[i];v[p[i]].push_back(i);
    }
    for(int i=n;i>=1;i--){
        set<int> s;
        for(int j=0;j<v[i].size();j++){
            s.insert(a[v[i][j]]);
        }
        set<int> ::iterator it;
        for(it=s.begin();it!=s.end();it++){
            if(*it!=*(it++)) a[i]=*(it--);
        }
    }
    for(int i=1;i<=n;i++){
        ans+=a[i]+1;
    }
    cout<<ans<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--) solve();
    return 0;
}
