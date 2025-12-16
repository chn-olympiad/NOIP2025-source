#include<bits/stdc++.h>
#define us unsigned
#define ll long long
#define cl const long long
#define pb push_back
#define ppb pop_back
using namespace std;
us ll n;
us ll a[50010],s[50010];
us ll q;
us ll rec[3010][3010];
bool vis[3010][3010];
us ll l,r;

void sol1(){
    cin>>q;
    while(q--){
        cin>>l>>r;
        us ll ans=0;
        for(int i=1;i<=n;++i){
            for(int len=l;len<=r;++len){
                if(vis[i][len]) {
                    ans^=(i*rec[i][len]);
                    continue;
                }
                vis[i][len]=1;
                for(int L=1;L<=i;++L){
                    int R=L+len-1;
                    if(R>n||R<i) continue;
                    rec[i][len]=max(rec[i][len],s[R]-s[L-1]);
                }
                ans^=(i*rec[i][len]);
            }
        }
        cout<<ans<<'\n';
    }

}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i)
        cin>>a[i],s[i]=s[i-1]+a[i];
    sol1();

    return 0;
}