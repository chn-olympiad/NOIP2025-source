#include <bits/stdc++.h>
using namespace std;
const int N=8010;
mt19937 rnd((random_device())());

int dep[N],p[N];

int main() {
    freopen("data.in","w",stdout);
    int T=rnd()%10+1;
    printf("%d\n",T);
    while(T--) {
        int n=rnd()%50+1,m=0;
        dep[1]=0;
        for(int i=2;i<=n;i++) p[i]=rnd()%(i-1)+1,dep[i]=dep[p[i]]+1,m=max(m,dep[i]);
        printf("%d %d\n",n,m);
        for(int i=2;i<=n;i++) printf("%d ",p[i]);printf("\n");
    }
    return 0;
}
