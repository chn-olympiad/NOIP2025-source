#include <bits/stdc++.h>
using namespace std;
const int N=8000+10;
int t;
int n,m;
vector<int> g[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            int fa;
            scanf("%d",&fa);
            g[fa].push_back(i);
        }
        printf("%d\n",2*n-1);
    }
    return 0;
}
