#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int n;
long long m;
long long ans;
int x, y;
int a[N], b[N];
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld", &n, &m);
    for(int i = 1;i <=n;i++){
        scanf("%d%d", &x, &y);
        a[i] = x;
        b[i] = x+y;
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    while(m >= b[1]){
        m-=b[1];
        ans+=2;
    }
    if(m>a[1])ans++;
    printf("%lld", ans);
    return 0;
}
