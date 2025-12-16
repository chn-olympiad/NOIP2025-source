#include<bits/stdc++.h>
using namespace std;
int n,q,a[50010];
long long f[3010][3010];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        f[1][i]=a[i];
        a[i]+=a[i-1];
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            for(int k=max(1,j-i+1);k<=min(n,j+i-1);k++){
                f[i][j]=max(f[i][j],1ll*a[k+i-1]-a[k-1]);
            }
        }
    }
    cin>>q;
    for(int zz=1;zz<=q;zz++){
        int l,r;
        long long ans;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            long long maxx=0;
            for(int j=l;j<=r;j++){
                maxx=max(maxx,f[i][j]);
            }
            ans^=(1ull*maxx*i+18446744073709551639)%18446744073709551639;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//g++ d.cpp -o d -Wall -Wextra -Wconversion -Wshadow -O2 -std=c++14 -static