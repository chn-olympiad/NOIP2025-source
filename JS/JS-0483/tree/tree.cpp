#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int fa[8005];
int a[8005];
vector<int>g[8005];
int son[8005];
signed main(){
    freopen("tree1.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        fa[1]=1;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            g[fa[i]].push_back(i);
            son[fa[i]]++;
        }
        if(m==1){
            cout<<n+1<<endl;
        }else if(m==2){
            int ans=0;
            for(int i=2;i<=n;i++){
                if(fa[i]==1){
                    if(son[i]){
                        ans=ans+1+son[i]+1;
                        a[i]=son[i];
                    }else{
                        ans++;
                    }
                }
            }
            int maxn=0;
            for(int i=2;i<=n;i++){
                maxn=max(maxn,a[i]);
            }
            ans=ans+maxn+2;
            //cout<<maxn<<endl;
            cout<<ans<<endl;
        }
    }
    return 0;
}
