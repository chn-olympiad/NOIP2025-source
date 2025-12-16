#include<bits/stdc++.h>
//#define int long long
using namespace std;
using ll = long long;
const int N = 5005;
const int M = 10005;
const int mod = 998244353;
int c,T;
int n,m;
int a[N];
int pt;
int pt2;
int pw[M];
signed main(){
    ios::sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    pw[0]=1;
    for(int i=1;i<M;i++){
        pw[i]=pw[i-1]<<1;
        pw[i]=pw[i]>=mod?pw[i]-mod:pw[i];
    }
    while(T--){
        cin>>n>>m;
        cout<<pw[n]<<endl;
    }
    return 0;
}