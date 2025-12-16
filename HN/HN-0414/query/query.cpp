#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[50005];
int ans[50005];
const int mod=18446744073709551616;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0)->sync_with_stdio(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    int q;
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++) ans[i]=0;
        deque<int> q;
        for(int i=l;i<=n;i++){
            while(!q.empty()&&q.front()<i-r+1){
                q.pop_front();
            }
            while(!q.empty()&&a[q.back()]>=a[i-l]){
                q.pop_back();
            }
            q.push_back(i-l);
            ans[i]=a[i]-a[q.front()];
        }
        while(!q.empty()) q.pop_back();
        for(int i=l;i<r;i++){
            while(!q.empty()&&ans[q.back()]<=ans[i]){
                q.pop_back();
            }
            q.push_back(ans[i]);
        }
        int res=0;
        for(int i=1;i<=n;i++){
            while(!q.empty()&&q.front()<i){
                q.pop_front();
            }
            if(i+r-1<=n){
                while(!q.empty()&&ans[q.back()]<=ans[i+r-1]){
                    q.pop_back();
                }
            }
            if(ans[q.front()]<0){
                res^=(mod-ans[q.front()]*i)%mod;
            }
            else{
                res^=(ans[q.front()]*i)%mod;
            }
        }
        cout<<res<<"\n";
    }
    return 0;
}
