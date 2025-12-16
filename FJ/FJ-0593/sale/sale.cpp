/*
此代码出现的次数最多的是n,24个（不包括这个
*/
#include<iostream>
using namespace std;

int s;

void solve(){
    int n,m;
    cin>>n>>m;
    int ans=1;
    for(int i=0;i<n;i++)ans*=2,ans%=998244353;
    cout<<ans<<"\n";
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int t;
    cin>>t>>t;
    while(t--)solve;
}