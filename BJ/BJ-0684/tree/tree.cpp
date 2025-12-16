#include <bits/stdc++.h>
//#define DEBUG
using namespace std;
//这个代码是为了13和14的特殊性质而写的。
typedef long long ll;
namespace Bi2_SO4_3{
    int t,n,m,tmp,leaves[4004],fa[4004],ans;
    vector<int> graph[4004];
    int main(){
        #ifndef DEBUG
        freopen("tree.in","r",stdin);
        freopen("tree.out","w",stdout);
        #endif // DEBUG
        cin >> t;
        while(t--){
            cin >> n >> m;
            ans = 0;
            for(int i = 2;i <= n;++i){
                graph[i].clear();
            }
            memset(leaves,0,sizeof(leaves));
            for(int i = 2;i <= n;++i){
                cin >> tmp;
                graph[i].push_back(tmp);
                graph[tmp].push_back(i);
                fa[i] = tmp;
            }
            for(int i = n;i >= 1;--i){
                if(graph[i].size()==1){//落葉子
                    ++leaves[fa[i]];
                }else{
                    if(fa[i])ans += leaves[i]+2;
                    else{
                        int mx=-1;
                        for(int j = 0;j < graph[i].size();++j){
                            mx = max(mx,leaves[graph[i][j]]+1);
                        }
                        ans += mx + leaves[i]+1;
                    }
                }
            }
            cout << ans << '\n';
        }
        return 0;
    }
}
int main(){
    return Bi2_SO4_3::main();
}
