#include <cstdio>
#include <algorithm>
using namespace std;
struct node{
    long long x, y, z;
}candy[100005];
bool tmpx (node a, node b){
    return a.x < b.x;
}
bool tmpz (node a, node b){
    if (a.z == b.z){
        return a.y < b.y;
    }
    return a.z < b.z;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    long long n, m, minz = 1000000005;
    scanf("%lld%lld",&n,&m);
    for (int i = 1; i <= n; i++){
        scanf("%lld%lld",&candy[i].x,&candy[i].y);
        candy[i].z = candy[i].x + candy[i].y;
        if (candy[i].z < minz){
            minz = candy[i].z;
        }
    }
    sort (candy + 1, candy + n + 1, tmpx);
    long long cnt = 0, p = 1, q = 1;
    while (candy[p].x <= minz / 2){
        m -= candy[p++].x;
        cnt++;
    }
    cnt = cnt + 2 * (m / minz);
    long long a = candy[p].x, num = m - ((m / minz) * minz);
    sort (candy + 1, candy + n + 1, tmpz);
    if (num >= minz / 2){
        while (candy[q].z == candy[1].z && q <= m / minz && candy[q].y <= num){
            num -= candy[q++].y;
            cnt++;
        }
        if (a <= num){
            cnt++;
        }
    }
    printf ("%lld", cnt);
    return 0;
}
