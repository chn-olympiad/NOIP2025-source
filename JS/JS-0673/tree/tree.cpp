#include <bits/stdc++.h>
using namespace std;
const int N = 8010;
int n,m,p[N];
vector<int> ver[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) ver[i].clear();
        for(int i=2;i<=n;i++){
            cin>>p[i];
            ver[p[i]].push_back(i);
        }
        if(m==1){
            if(n==1) cout<<1<<endl;
            else cout<<n+1<<endl;
            continue;
        }
        else if(m==2){
            int ans=0,ma=0;
            for(int x:ver[1]){
                if(ver[x].size()!=0) ans+=ver[x].size()+2;
                else ans++;
                ma=max(ma,(int)ver[x].size()+2);
            }
            cout<<ans+ma<<endl;
            continue;
        }
        else cout<<114514<<endl;
    }
    return 0;
}
