#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,minn = 2e18,st;
struct node{
    long long x,y,sum;
}s[100009];
bool cmps(node a,node b){
    return a.sum < b.sum;
}
bool cmpx(node a,node b){
    return a.x < b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->ios::sync_with_stdio(0);
    cin >> n >> m;
    for(long long i = 1;i <= n;i++){
        cin >> s[i].x >> s[i].y;
        s[i].sum = s[i].x + s[i].y;
        minn = min(minn,s[i].sum);
    }
    
    sort(s + 1,s + n + 1,cmpx);
    for(long long i = 1;i <= n;i++){
        if(s[i].x * 2 <= minn && m >= s[i].x){
            m -= s[i].x;
            ans++;
        }
        else{
            st = i - 1;
            break;
        }
    }
    ans += max(m / minn * 2,(m + s[st].x) / minn * 2 - 1);
    
    cout << ans;
    return 0;
}
/*
luogu_user_name:ETO_NOI
*/