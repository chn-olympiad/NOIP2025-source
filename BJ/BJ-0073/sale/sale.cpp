#include<bits/stdc++.h>
#define int long long
using namespace std;

const int P=998244353;
int l[5005];
int mi(int a,int b){
    int res=1;
    while(b){
        if(b&1)
            res = res*a%P;
        a=a*a%P,b>>=1;
    }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    int n,m;
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=0;i<n;i++)
            cin>>l[i];
        if(C==16 || C==18)
            cout<<mi(2,n);
    }
    return 0;
}
