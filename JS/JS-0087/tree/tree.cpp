#include<bits/stdc++.h>
using namespace std;
const int maxn=5000;
const int MOD=998244353;
int n,m;
int father[maxn+5];
int val[maxn+5];
void Solve(){
    scanf("%d%d",&n,&m);
    for(int i=2;i<=n;i++){
        scanf("%d",&father[i]);
    }
    if(m==2){
        printf("%d\n",n+1);
        return;
    }
    for(int i=n;i>=1;i--){
        if(!val[father[i]]){
            val[father[i]]=val[i]+1;
        }
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        Solve();
    }
}