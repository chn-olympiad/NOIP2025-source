#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
const int N = 1e6 + 5;
int n,m;
pii s[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n>>m;
    int mn = 9e18;
    for(int i=1;i<=n;++i){
        cin>>s[i].x>>s[i].y;
        mn = min(mn,s[i].x+s[i].y);
    }
    sort(s+1,s+n+1);
    int sum = 0,ans = 0;
    for(int i=0;i<=n;++i){
        sum += s[i].x;
        if(sum>m) break;
        ans = max(ans,i+(m-sum)/mn*2);
    }
    cout<<ans;
    return 0;
}
