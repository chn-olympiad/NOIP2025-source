#include<bits/stdc++.h>
using namespace std;
#define int long long
struct candy{int x, y;}a[100005];
int n, m, p, sum, ans, hav;
bool cmp(candy a, candy b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        cin >> a[i].x >> a[i].y;
    }sort(a+1, a+1+n, cmp);
    for(int i=1; i<=n; i++){
        if(!p||a[p].x+a[p].y>a[i].x+a[i].y)p=i;
    }
    int al=a[p].x+a[p].y;
    for(int i=1; i<=n+1; i++){
        if(sum>m)break;
        int lst=(m-sum)/al;
        if(m-sum-lst*al>=a[p].x)ans=max(ans, hav+lst*2+1);
        else ans=max(ans, hav+lst*2);
        if(i==n+1)break;
        if(i==p)continue;
        sum+=a[i].x;hav++;        
    }cout << ans;
    return 0;
}