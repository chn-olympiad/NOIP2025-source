#include<bits/stdc++.h>
using namespace std;
const int N=365;
int p[N],dep[N];
vector<int> son[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        int n,m;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            while(son[i].size())
                son[i].pop_back();
        }
        for(int i=2;i<=n;i++){
            scanf("%d",&p[i]);
            dep[i]=dep[p[i]]+1;
            son[p[i]].push_back(i);
        }
        if(m<=2)
            printf("%d\n",n);
        else printf("%d\n",n*(n+1)/2);
    }
    return 0;
}
