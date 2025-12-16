#include <bits/stdc++.h>
struct node{
    int id, x, y;
    bool f;
    int v(){
        return f ? y : x;
    }
} a[100010];
int n, minn, x, y, minid;
long long m, ans;
bool cmp(node A, node B){
    return A.v() < B.v();
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    minn = INT_MAX;
    for(int i = 1;i <= n;i++){
        scanf("%d%d", &x, &y);
        a[i] = {i, x, y, 0};
        if(x + y < minn) minn = x + y;
    }
    std::sort(a + 1, a + n + 1, cmp);
    for(int i = 1;i <= n;i++){
        //printf("%d %d %lld\n", a[i].x, a[i].y, m);
        if(m < a[i].x || a[i].x > (minn >> 1)) break;
        m-=a[i].x;
        ans++;
        a[i].f = 1;
        minid = i;
    }
   // printf("%lld %d %lld\n", m, minn, ans);
    ans+=(m / minn * 2);
    m-=(m / minn * minn);
    if(m + a[minid].x > minn){
        ans++;
        m = m + a[minid].x - minn;
        a[minid].f = 0;
    }
    std::sort(a + 1, a + n + 1, cmp);
  //  printf("%lld %lld\n", m, ans);
    for(int i = 1;i <= n;i++){
        if(m < a[i].v()) break;
        m-=a[i].v();
        ans++;
    }
    printf("%lld", ans);
    return 0;
}
