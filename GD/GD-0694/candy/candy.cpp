#include<bits/stdc++.h>
#define int long long
#define maxn 100005
using namespace std;

int read(){
    int f = 1,k = 0;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') f = -f;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        k = (k<<1)+(k<<3)+c-48;
        c = getchar();
    }
    return k*f;
}

struct Candy{
    int a,b;
}candy[maxn];

int n,m,ans = 0;

bool cmp(Candy x,Candy y){
    if((x.a+x.b) == (y.a+y.b)) return x.a < y.a;
    return (x.a+x.b) < (y.a+y.b);
}

bool cmp1(Candy x,Candy y){
    return x.a < y.a;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read();m = read();
    for(int i = 1;i <= n;i++){
        candy[i].a = read();
        candy[i].b = read();
    }
    sort(candy+1,candy+1+n,cmp);
    int res = m,tag = (candy[1].a + candy[1].b);
    ans += (res/tag)*2;
    res %= (candy[1].a + candy[1].b);
    sort(candy+1,candy+1+n,cmp1);
    for(int i = 1;i <= n;i++){
        if(candy[i].a <= res){
            res -= candy[i].a;
            ans++;
            continue;
        }
        if(i + 1 <= n){
            if(candy[i].a + candy[i+1].a <= tag){
                res += tag - (candy[i].a + candy[i+1].a);
                i++;
                continue;
            }
        }
    }
    cout << ans << endl;
    return 0;
}
/*
5 101
100 1
2 100
2 100
2 100
2 100


*/