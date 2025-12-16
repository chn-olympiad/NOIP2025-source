#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8000;
int f[N];
vector<int>g[N];
int num[N];
int w[N];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        f[1]=0;
        for(int i=2;i<=n;i++){
            cin>>f[i];
            num[f[i]]++;
            g[i].push_back(f[i]);
            g[f[i]].push_back(i);
        }
        if(m<=2){
            ll ans=0;
            for(int i=1;i<=n;i++){
                if(num[i]==0){
                    w[i]=w[f[i]];
                    w[f[i]]++;
                }
            }
            int maxa=-1;
            for(auto it:g[1]){
                maxa=max(w[it],maxa);
            }
            w[1]=maxa+1;
            ans+=w[1]+1;
            for(auto it: g[1]){
                ans+=w[it]+1;
            }
            for(int i=1;i<=n;i++){
                if(num[i]==0&&w[i]==0){
                    ans++;
                }
            }
            cout<<ans<<"\n";
        }
    }
}