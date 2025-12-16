#include <bits/stdc++.h>
#define int long long
using namespace std;
vector<int> a[4005];
int f[4005];
int find(int x){
    if(f[x]==x) return x;
    return f[x]=find(f[x]);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        memset(f,0,sizeof(f));
        int n,m,c=1;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            f[i]=p;
        }
        for(int i=1;i<=n;i++){
            c*=7;
        }
        cout<<n*(n-3)<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
