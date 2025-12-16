#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e4+9;
const int mod=998244353;
int _,R;
int n,m;
ll a[N];
//void yanghui(int n) {
//    s[0][0]=1;
//    s[1][0]=s[1][1]=1;
//    for(int i=2; i<=n; i++) {
//        s[i][0]=1;
//        for(int j=1; j<=n; j++) {
//            if(j==n) {
//                s[i][j]=1;
//                continue;
//            }
//            s[i][j]=s[i-1][j-1]+s[i-1][j];
//        }
//    }
//}
ll qpow(int y){
    ll sum=1;
    for(int i=0;i<y;i++){
        sum*=2;
        sum%=mod;
    }
    return sum;
}
signed main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>R;
    while(R--) {
        cin>>n>>m;
        int t=0;
        long long sum=0;
        for(int i=0; i<n-1; i++) {
            cin>>a[i];sum+=a[i];
        }
        cout<<sum<<endl;
    }/*
    fclose(stdin);
    fclose(stdout);*/
    return 0;
}
