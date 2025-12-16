#include<iostream>
#include<vector>
#include<queue>
using namespace std;

#define ll long long
#define ull unsigned long long
const int maxn=5e4+10;
int n,q,ai[maxn]; ll pre[maxn],ans[maxn],chk[maxn];

int main(){
freopen("query.in", "r", stdin);
freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>ai[i],pre[i]=pre[i-1]+ai[i];
    cin>>q;
    while(q--){
        int L,R; cin>>L>>R;
        for(int i=1;i<=n;i++)ans[i]=-1e18;
        for(int i=L;i<=n;i++){
            ll mx=-1e18;
            for(int j=max(i-R+1,1);j<=i-L+1;j++){
                mx=max(mx,pre[i]-pre[j-1]);
                ans[j]=max(ans[j],mx);
            }
            chk[i-L+1]=mx;
        }
        deque<pair<int,ll>> que; ull xorans=0;
        for(int i=1;i<=n;i++){
            while(que.size()&&que.front().first+L-1<i)que.pop_front();
            if(i<=n-L+1){
                while(que.size()&&que.back().second<=chk[i])que.pop_back();
                que.push_back({i,chk[i]});
            }
            ans[i]=max(ans[i],que.front().second);
            xorans^=(ull)i*ans[i];
        }
        cout<<xorans<<'\n';
    }
}