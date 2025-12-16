#include<bits/stdc++.h>
using namespace std;
bool st;
namespace _wrk{;
#define int long long
int a[50004];
int res[50004];
int pre[33][50004];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)a[i]+=a[i-1];
    for(int len=1;len<=min(n,32ll);len++){
        deque<pair<int,int>>f;
        for(int i=1;i<=n;i++){
            if(f.size()&&f.front().second+len-1<i)f.pop_front();
            if(i+len-1<=n){
                int calc=a[i+len-1]-a[i-1];
                while(f.size()&&f.back().first<=calc)f.pop_back();
                f.push_back({calc,i});
            }
            pre[len][i]=f.front().first;
            // cerr<<i<<' '<<len<<' '<<f.front().first<<'\n';
        }
    }
    int q;
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++)res[i]=-1e18;
        for(int len=l;len<=r;len++){
            if(len<=32){
                for(int i=1;i<=n;i++){
                    res[i]=max(res[i],pre[len][i]);
                }
            }else{
                deque<pair<int,int>>f;
                for(int i=1;i<=n;i++){
                    if(f.size()&&f.front().second+len-1<i)f.pop_front();
                    if(i+len-1<=n){
                        int calc=a[i+len-1]-a[i-1];
                        while(f.size()&&f.back().first<=calc)f.pop_back();
                        f.push_back({calc,i});
                    }
                    res[i]=max(res[i],f.front().first);
                    // cerr<<i<<' '<<len<<' '<<f.front().first<<'\n';
                }
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            // cerr<<res[i]<<' ';
            ans^=((unsigned long long)(res[i]))*i;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
}
bool en;
signed main(){
    #ifdef DEBUG
    cerr<<fixed<<setprecision(4)<<fabs(&en-&st)/1048576.0<<"MB\n";
    #endif
    return _wrk::main(),0;
}