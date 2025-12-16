#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int n;
long long m,ans1,ans;
bool vis[N];
struct node{
    long long x,y;
    long long t;
    int s;
};
bool cmp(node x,node y){
    return x.t < y.t;
}
bool cmp1(node x,node y){
    if (x.x != y.x)  return x.x < y.x;
    return x.t < y.t;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    node a[N],b[N];
    scanf("%d%lld",&n,&m);
    for (int i = 1;i <= n;i++){
        long long x,y;
        scanf("%lld%lld",&x,&y);
        a[i].x = x;
        a[i].y = y;
        a[i].t = x + y;
        b[i].x = x;
        b[i].y = y;
        b[i].t = x + y;
        a[i].s = i;
        b[i].s = i;
    }
    sort(b + 1,b + n + 1,cmp1);
    sort(a + 1,a + n + 1,cmp);
    long long k = 0,m1 = m;
    int j = 0;
    while (k < a[1].t){
        j++;
        k += b[j].x;
        vis[b[j].s] = 1;
    }
    k -= b[j].x;
    vis[b[j].s] = 0;
    j--;
    m1 -= k;
    ans1 += j;
    if (vis[a[1].s] == 1){
        m1 -= a[1].y;
        ans1++;
    }
    ans1 += m1 / a[1].t * 2;
    long long q1 = m1 % a[1].t;
    int i = 1;
    j++;
    while (q1 > 0){
        if (q1 - b[i].y >= 0 && vis[b[i].s] == 1 && q1 - b[j].x >= 0){
            if (b[i].y > b[j].x){
                ans1++;
                q1 -= b[j].x;
                j++;
            }else{
                ans1++;
                q1 -= b[i].y;
                i++;
            }
        }else{
            if (q1 - b[i].y >= 0 && vis[b[i].s] == 1){
                ans1++;
                q1 -= b[i].y;
                i++;
            }
            if (q1 - b[j].x >= 0){
                ans1++;
                q1 -= b[j].x;
                j++;
            }
        }
        
        if (!(q1 - b[i].y >= 0 && vis[b[i].s] == 1) && q1 - b[i].y < 0){
            break;
        }
    }
    ans += m / a[1].t * 2;
    long long q = m % a[1].t;
    if (q > 0 && q - a[1].x >= 0){
        sort(a + 1,a + n + 1,cmp1);
        i = 1;
        while (q > 0){
            if (q - a[i].x >= 0){
                ans ++;
                q -= a[i].x;
            }else{
                break;
            }
            if (a[i].y <= a[i+1].x && q - a[i].y >= 0){
                ans ++;
                q -= a[i].y;
            }
            i++;
        }
    }
    ans = max(ans,ans1);
    printf("%lld\n",ans);
    return 0;
}