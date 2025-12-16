#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
#define int long long
int n,m;
const int N=5e3+10;
int a[N];
const int MOD=998244353;
int qpow(int x,int a){
    int res=1;
    int tmp=x;
    while(a>0){
        if(a&1){
            res=res*tmp%MOD;
        }
        tmp=tmp*tmp%MOD;
        a>>=1;
    }
    return res%MOD;
}
// int cmp(pair<int,int> a,pair<int,int> b){
//     return a.first*2/a.second<b.first*2/b.second;
// }
// int f[N][3];
signed main(){
    freopen("sale8.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin >>c>> T;
    while(T--){
        cin >> n >> m;
        int flagA=0;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        int x=0x3f3f3f3f3f3f3f3f;
        int y=0x3f3f3f3f3f3f3f3f;
        for(int i=1;i<=n;i++){
            x=min(a[i],x);
            y=max(a[i],x);
        }
        if(y<x*2){
            flagA=1;
        }
        cout << qpow(2,n)-flagA << endl;
        // for(int i=0;i<=(1<<n);i++){
        //     vector<pair<int,int>> v;
        //     for(int j=0;j<n;j++){
        //         v.push_back({a[i],(i>>j)&1+1});
        //     }
        //     int moneyx = m;
        //     int resx=0;
        //     int resy=0;
        //     sort(v.begin(),v.end(),cmp);
        //     for(auto x:v){
        //         if(moneyx>=x.second){
        //             moneyx-=x.second;
        //             resx+=x.first;
        //         }
        //     }
        // }
    }
}