#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N=8010;

int n,m;
int p[N];
int dep[N];
int son[N];

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    // freopen("sample.in","r",stdin);
    // freopen("sample.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        int maxn=0;
        for(int i=1;i<=n;i++) son[i]=0;
        dep[1]=0;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            dep[i]=dep[p[i]]+1;
            son[p[i]]++;
            maxn=max(maxn,dep[i]);
        }
        if(maxn<=2){
            if(maxn==0) cout<<1<<'\n';
            else if(maxn==1) cout<<n+1<<'\n';
            else{
                ll ans=1;
                for(int i=1;i<=n;i++){
                    if(dep[i]==1){
                        if(son[i]){
                            ans++;
                            ans+=son[i]+1;
                            ans+=son[i]+1;
                        }
                        else ans++;
                    }
                }
                cout<<ans<<'\n';
            }
        }
    }

    return 0;
}