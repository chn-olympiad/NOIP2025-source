#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t,n,m,ans;
const int MOD = 998244353;
int a[5005],w[5005],f[25],C[5005][5005];
struct node{
    int x,y,id;
};
vector<node> v;
bool cmp(node x,node y){
    int p = x.x*y.y,q = y.x*x.y;
    if(p!=q){
        return p>q;
    }
    if(x.x!=y.x){
        return x.x>y.x;
    }
    return x.id<y.id;
}
void dfs(int x){
    if(x==n+1){
        v.clear();
        for(int i=1;i<=n;i++){
            v.push_back((node){a[i],w[i],i});
        }
        sort(v.begin(),v.end(),cmp);
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++){
            for(int j=m;j>=w[i];j--){
                f[j] = max(f[j],f[j-w[i]]+a[i]);
            }
        }
        int W = m,tmp = 0;
        for(auto y:v){
            if(y.y<=W){
                tmp+=y.x;
                W-=y.y;
            }
        }
//        cout << tmp << " " << f[m] << endl;
//        for(int i=1;i<=n;i++){
//            cout << w[i] << " ";
//        }
//        cout << endl << "-------------" << endl;
        if(tmp==f[m]){
            ans++;
        }
        return;
    }
    w[x] = 1;
    dfs(x+1);
    w[x] = 2;
    dfs(x+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    for(int i=0;i<=5000;i++){
        C[i][0] = C[i][i] = 1;
        for(int j=1;j<i;j++){
            C[i][j] = (C[i-1][j]+C[i-1][j-1])%MOD;
        }
    }
    cin >> c >> t;
    while(t--){
        ans = 0;
        if(c<=5){
            cin >> n >> m;
            for(int i=1;i<=n;i++){
                cin >> a[i];
            }
            dfs(1);
            cout << ans << endl;
            continue;
        }
        if(c==18){
            cin >> n >> m;
            for(int i=1;i<=n;i++){
                cin >> a[i];
            }
            for(int i=0;i<=n;i++){
                ans = (ans+C[n][i])%MOD;
            }
            cout << ans << endl;
            continue;
        }
    }
    return 0;
}
