#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
long long n,m,a[100005],mode=998244353;
long long c(long long aa,long long bb){
    return aa>bb;
}
long long cc(long long aa){
    long long s=1;
    for(int i=1;i<=aa;i++){
        s=(s<<1);
        s=s%mode;
    }
    return s;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T;
    cin>>T;
    cin>>T;
    while(T--){
        long long s;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1,c);
        s=cc(n);
        if(m!=2){
            cout<<s<<endl;
        }else{
            for(int i=2;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    if(a[i]+a[j]<a[1]){
                        s=(s+mode-cc(n-j))%mode;
                    }
                }
            }
            cout<<s%mode<<endl;
        }
    }

    return 0;
}
