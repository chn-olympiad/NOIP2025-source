#include<bits/stdc++.h>
using namespace std;
const int maxn = 8010;
int t,fa[maxn];
vector<int> tr[maxn];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        int n,m,x;
        scanf("%d%d",&n,&m);
        for(int i = 1;i<n;i++){
            scanf("%d%d",&x);
            tr[i].push_back(x);
            tr[x].push_back(i);
            fa[i]=x;
        }
        int cnt = 0;
        for(int i = 1;i<=n+1;i++){
            cnt+=i;
        }
        cout<<cnt<<'\n';
    }
    return 0;
}
