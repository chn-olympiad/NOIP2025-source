#include<bits/stdc++.h>
using namespace std;
const int MAXN=8000+7;
int T;
int n,m,fa[MAXN],depth[MAXN],maxm[MAXN],ans=0,maxn[MAXN];
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >> T;
    while(T--){
        cin >> n >> m;
        for (int i=2;i<=n;i++){
            cin >> fa[i];
            depth[i]=depth[fa[i]]+1;
        }
        for (int i=m-1;i>=0;i--){
            for (int j=1;j<=n;j++){
                if (depth[j]==i){
                    maxn[j]=maxm[i+1]+1;
                    maxm[i]=max(maxm[i],maxn[j]);
                    ans+=maxn[j]+1;
                }
            }
        }
        cout << ans << '\n';
    }
}