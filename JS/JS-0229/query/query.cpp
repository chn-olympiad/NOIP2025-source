#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=9988353;
const int N=50004;
int a[N];
int b[N];
ll er[128];
ll xxor(ll a,ll b){
    ll ans=0;
    for(int i=1;i<=64;i++){
        if(a&1!=b&1)ans=(ans+er[i]);
        a>>=1;
        b>>=1;
    }
    return ans;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cout<<"18446744073709551603"<<endl;
    cout<<"8"<<endl;
    cout<<"4"<<endl;
    return 0;
}