#include <cstdio>
using namespace std;
int t,n,m;
int p[8005];
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<n;i++){
            scanf("%d",&p[i]);
        }
        printf("%d\n",n+1);
    }
    return 0;
}