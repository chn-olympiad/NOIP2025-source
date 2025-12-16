#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int M = 100005;
struct node{
    int x,y,sum,cmppos;
}a[M];
int n,ret = 2e9+1,jumppos;
ll m,ans,m1;
bool cmp(node a, node b){
    return a.cmppos < b.cmppos;
}
ll work1(){
    ll ans1 = 0;
    sort(a+1,a+n+1,cmp);
    for(int i = 1; i <= n; i++){
        if(a[i].sum < ret){
            ret = a[i].sum;
            jumppos=i;
        }
    }
    ans1 = (m/ret)*2;
    m = m%ret;
    for(int i = 1; i <= n; i++){
        if(a[i].x <= m){
            m -= a[i].x;
            ans1++;
        }
    }
    return ans1;
}
ll work2(){
    ll ans1 = 0;
    m = m1;
    for(int i = 1; i <= n; i++){
        if(a[i].cmppos <= m){
            if(a[i].cmppos >= (ret/2)+1)break;
            a[i].cmppos=a[i].y;
            m -= a[i].x;
            ans1++;
        }
    }
    ans1 += (m/ret)*2;
    m = m%ret;
    sort(a+1,a+n+1,cmp);
    for(int i = 1; i <= n; i++){
        if(a[i].cmppos <= m){
            m -= a[i].cmppos;
            ans1++;
        }
    }
    return ans1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    m1 = m;
    for(int i = 1; i <= n; i++){
        cin >> a[i].x >> a[i].y;
        a[i].sum = a[i].x+a[i].y;
        a[i].cmppos=a[i].x;
    }
    ans = work1();
    ans = max(ans,work2());
    cout << ans;
    return 0;
}