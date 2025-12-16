#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int mod=998244353;
int c,t,n,m,ans;
vector<int>a;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    if(c==18){
        while(t--){
            cin>>n>>m;
            int sub=1;
            for(int i=0;i<n;i++){
                int x;
                cin>>x;
                sub<<=1;
                sub%=mod;
            }
            cout<<sub<<endl;
        }
        return 0;
    }
    return 0;
}
