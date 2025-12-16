#include<bits/stdc++.h>
#define int long long
using namespace std;
const int NR = 1e5 + 5;
struct asdf{
    int x,y;
};
int n,m;
asdf a[NR];
int minn = 1e18;
bool cmp(asdf a,asdf b){
    return a.x < b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i].x >> a[i].y;
        minn = min(minn,a[i].x + a[i].y);
    }
    sort(a + 1,a + n + 1,cmp);
    int sum = 0,ans = 0,pos;
    for(pos = n;pos >= 1;pos--){
		if(minn == a[pos].x + a[pos].y) break;
    }
    for(int i = 0;i <= n;i++){
        if(i != pos) sum += a[i].x;
        int num = (m - sum) / minn * 2 + i - (i >= pos);
        int s = sum + (m - sum) / minn * minn;
        if(s + a[pos].x <= m) num++;
        ans = max(ans,num);
    }
    cout << ans;
    return 0;
}
//!noip@Nov29,2025:dream
