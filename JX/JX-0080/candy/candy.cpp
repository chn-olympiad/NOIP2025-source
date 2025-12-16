#include <bits/stdc++.h>
using namespace std;
const int N = 100001;
int n, d[N * 2], tot;
long long m;
struct candy{
    int x, y;
} cdy[N];
bool cmp(candy a, candy b){
    int ac = a.x + a.y, bc = b.x + b.y;
    if(ac != bc) return ac < bc;
    return a.x < b.y;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for(int i= 1;i <= n; i++)
        scanf("%d%d",&cdy[i].x, &cdy[i].y);
   sort(cdy + 1, cdy + 1 + n, cmp);
   const int P =cdy[1].x + cdy[1].y; 
   int ans = m / P * 2;
   if(m % P >= cdy[1].x) ans++;
   int var = 0,Cost = 0;
    for(int i = 2; i <= n; i++){
        if(cdy[i].x <= P) d[++tot] = cdy[i].x;
        if(cdy[i].x + cdy[i].y <= P) d[++tot] = cdy[i].y;
    }
    sort(d + 1,d + 1 + tot);
    for(int i = 1;i <= tot; i++)
        if(Cost + d[i] <= m) {
            var++;
            Cost += d[i];
            int V =(m - Cost) / P * 2 + var;
            if((m - Cost) % P >= cdy[1].x) V++;
            ans=max(ans,V);
        }
    prrintf("%d\n", ans);
    return 0;
}