#include<bits/stdc++.h>
using namespace std;
const int N=100010;
const int mod=998244353;
int c,t,n,m;
int a[N];
long long jie(int x){
    long long ans=1;
    for(int i=2;i<=x;i++){
        ans=(ans%mod*i%mod)%mod;
    }
    return ans;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof a);
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(c==18){
            int num=max(0,m-n);
            long long t=0;
            for(int i=0;i<=num;i++){
                t=(t+(jie(n)/(jie(i)%mod*jie(n-i)%mod))%mod)%mod;
            }

            cout<<t<<endl;
        }

    }

    return 0;
}
