#include<stdio.h>
#include<algorithm>
constexpr int inf{1000000000};
typedef unsigned long long ull;
constexpr int N{50000},Q{1024};
int arr[N+5],pre[N+5];
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++) {
        scanf("%d",arr+i);
        pre[i]=pre[i-1]+arr[i];
    }
    int q;
    scanf("%d",&q);
    for(int i=1;i<=q;i++) {
        int l,r;
        scanf("%d%d",&l,&r);
        ull ans{0};
        for(int j=1;j<=n;j++) {
            int v{-inf};
            for(int x=1;x<=j;x++) {
                for(int y=j;y<=n;y++) {
                    if(l<=y-x+1&&y-x+1<=r) {
                        v=std::max(v,pre[y]-pre[x-1]);
                    }
                }
            }
            ans^=ull(v)*j;
        }
        printf("%llu\n",ans);
    }
    return 0;
}