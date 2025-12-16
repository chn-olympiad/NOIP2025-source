#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+5;
int n,m,s,sy,si,as,ans;
bool fp;
struct node{
    int x,y,id;
}x[N];
bool cmp(node a,node b){
    return a.x+a.y<b.x+b.y;
}
bool cmp2(node a,node b){
    return a.x<b.x;
}
int check(int xp){
    int p = m+xp*s;
    int sa = (as-xp)*2,ass = 0;
    for(int i = 1;i<=n;i++){
        if(p>=x[i].x){
            sa++;
            p-=x[i].x;
        }
    }
    ass = sa;
    p = m+xp*s+sy;
    sa = (as-xp)*2-1;
    for(int i = 1;i<=n;i++){
        if(x[i].id==si)continue;
        if(p>=x[i].x){
            sa++;
            p-=x[i].x;
        }
    }
    ass = max(ass,sa);
    return ass;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i<=n;i++){
        cin >> x[i].x >> x[i].y;
        x[i].id = i;
    }
    sort(x+1,x+n+1,cmp);
    s = x[1].x+x[1].y;
    sy = x[1].y;
    si = x[1].id;
    as = m/(x[1].x+x[1].y);
    m%=(x[1].x+x[1].y);
    sort(x+1,x+n+1,cmp2);
    int l = 0,r = as;
    while(l<r){
        int mid1 = l+(r-l)/3,mid2 = r-(r-l)/3;
        if(check(mid1)<check(mid2))l = mid1+1;
        else if(check(mid1)==check(mid2))l = mid1+1,r = mid2-1;
        else r = mid2-1;
    }
    ans = max(check(r),check(l));
    cout << ans;
    return 0;
}
/*
AFO.
*/