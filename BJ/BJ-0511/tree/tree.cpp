#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
vector<int> a[8010];
int fa[8010],val[8010];
/*unordered_*/set<int> s[8010];
int n,m;
int tmpans=0;
bool flag=1;
void dfs(int x){
    /*unordered_*/set<int> tmps;
    if(x!=1&&val[x]>val[fa[x]]){
        flag=0;
        tmpans=-1000000000;
        return ;
    }
    tmps.insert(val[x]);
    for(int i:a[x]){
        //if(i!=fa[x]){
            dfs(i);
            if(!flag){
                return ;
            }
            if(tmps.size()<s[i].size()){
                swap(tmps,s[i]);
            }
            for(int j:s[i]){
                tmps.insert(j);
            }
        //}
    }
    swap(tmps,s[x]);
    for(int i=0;i<=n;i++){
        if(s[x].find(i)==s[x].end()){
            tmpans+=i;
            return ;
        }
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i=1;i<=n;i++){
            a[i].clear();
        }
        for(int i=2;i<=n;i++){
            int x;
            cin >> x;
            fa[i]=x;
            a[x].emplace_back(i);
            //a[i].emplace_back(x);
        }
        /*
        for(int i=0;i<=n;i++){
            tmpans=0;
            dfs(1,i);
            ans=max(ans,tmpans);
        }
        */

        int R=1;
        for(int i=1;i<=n;i++){
            R*=n;
        }
        //cerr << R << endl;cerr.flush();
        int ans=0;
        for(int S=0;S<=R;S++){
            //cerr << S << " ";
            int tmps=S;
            for(int i=1;i<=n;i++){
                val[i]=tmps%n;
                tmps/=n;
                s[i].clear();
            }
            flag=1;
            tmpans=0;
            dfs(1);
            ans=max(ans,tmpans);
        }

        cout << ans << endl;
    }
    return 0;
}
