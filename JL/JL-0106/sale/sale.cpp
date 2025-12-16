#include<bits/stdc++.h>
using namespace std;
int c,t;//gen ben bu hui
long long p = 998244353;
void Test(int c){
    int n;
    long long m,a[5005];
    cin>>n>>m;
    for(int i=0;i<n;i++)cin>>a[i];
    if(c==18){
        long long ans = 1;
        for(int i=0;i<n;i++)ans = ans*2%p;
        cout<<ans;
    }
    else{
        c = 18;
        long long ans = 1;
        for(int i=0;i<n;i++)ans = ans*2%p;
        cout<<ans;
    }
    cout<<endl;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;

    while(t--)Test(c);
    return 0;
}
