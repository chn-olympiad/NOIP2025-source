#include <bits/stdc++.h>
using namespace std;
long long a[100000][2];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,ans=0,asd,buy=100000000;
    cin>>n>>m;

    for(long long i=1;i<=n;i++){
        cin>>a[i][0]>>a[i][1];
        buy=min(buy,a[i][0]+a[i][1]);
    }
    if(buy<m){
        asd=m/buy;
        m%=buy;
        ans+=asd*2;
    }
    while(1){
        long long buy1=1000000000,asdf=0;
        for(long long i=1;i<=n;i++){
            if(a[i][0]<buy1){
                swap(a[asdf][1],a[asdf][0]);
                asdf=i;
                swap(a[i][1],a[i][0]);
                buy1=a[i][1];
            }

        }
        if(m<buy1||m==0){

            cout<<ans;
            return 0;
        }

        m-=buy1;
        ans++;
    }
    return 0;
}
//!noip@Nov29,2025:dream

//if()
