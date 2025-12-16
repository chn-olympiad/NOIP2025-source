#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5 + 10;
int n, m, k, p, t;
ll v;
struct node{
    int x, y, v;
}a[N];
bool cmp(node a, node b){
    return a.x < b.x;
}
ll ans, ans0;
int main(){
    freopen("candy6.in", "r", stdin);
    freopen("candy6.out", "w", stdout);
    cin >> n >> v;
    for(int i = 1; i <= n; i++)
        scanf("%d %d", &a[i].x, &a[i].y), a[i].v = a[i].x + a[i].y;
    sort(a + 1, a + n + 1, cmp);
    for(int i = 1; i <= n; i++)
        if(!p || a[p].v > a[i].v) p = i;
    for(int i = 1; i <= n; i += 2){
        if(a[i].x + a[i + 1].x < a[p].v && i < n){
        	ans = max(ans, ans0 + (v / a[p].v * 2 + (v % a[p].v >= a[i].x)));
        	ans0 += 2, v -= a[i].x + a[i + 1].x;
		}
        else{k = i; break;}
    }
    printf("%lld", max(ans, ans0 + (v / a[p].v * 2 + (v % a[p].v >= a[k].x))));
    fclose(stdin);
    fclose(stdout);
    return 0;
}
