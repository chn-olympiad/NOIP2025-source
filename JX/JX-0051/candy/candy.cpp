#include <bits/stdc++.h>
using namespace std;
#define int long long
void read(int &x){
    x = 0;
    int flag = 1;
    char ch = getchar();
    while(ch > '9' || ch < '0'){
        if(ch == '-') flag = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x << 3) + (x << 1) + ch - '0';
        ch = getchar();
    }
    x *= flag;
}
const int maxn = 1e5 + 5;
#define inf 0x3f3f3f3f3f3f3f3f
int n, m, minn, pre[maxn];
struct node{
    int x, y;
    node(int a = 0, int b = 0): x(a), y(b){}
    friend bool operator < (node e1, node e2){ return e1.x < e2.x; }
    void input(){ read(x), read(y); }
} a[maxn];
main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    read(n), read(m);
    minn = inf;
    for(int i = 1; i <= n; i ++){
        a[i].input();
        minn = min(minn, a[i].x + a[i].y);
    }
    //printf("%d --\n", minn);
    sort(a + 1, a + n + 1);
    int ans = 0;
    for(int i = 1; i <= n; i ++) pre[i] = pre[i - 1] + a[i].x;
    for(int i = 0; i <= n; i ++){
        int tmp = m - pre[i];
        //printf("%d --\n", tmp);
        int sum = tmp / minn * 2;
        ans = max(ans, sum + i);
    }
    printf("%lld\n", ans);
    return 0;
}
/*
2 10
4 1
3 3
*/
