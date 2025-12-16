#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t;
int n,m;
int p[N];
long long ans;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n-1;i++)scanf("%d",&p[i]);
        ans=rand();
        printf("%d\n",ans);
    }
    return 0;
}
