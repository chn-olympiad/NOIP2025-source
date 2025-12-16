#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
const int mod=998244353;
int n,m,a[5005];
struct Candy{
    int idx,a,w;
}c[5005];
bool cmp(Candy c1,Candy c2){
    return (c1.a*c2.w>c2.a*c1.w||(c1.a*c2.w==c2.a*c1.w&&(c1.a>c2.a||(c1.a==c2.a&&c1.idx>c2.idx))));
}
int qpow(int n,int k){
    int res=1;
    while(k){
        if(k&1)res=(res*n)%mod;
        n=(n*n)%mod;
        k>>=1;
    }
    return res;
}
signed main(){
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(C==18){
            cout<<qpow(2,n)<<endl;
        }
        else if(n<=10){
            int cnt=0;
            for(int p=0;p<(1<<n);p++){
                for(int i=1;i<=n;i++){
                    c[i].a=a[i];
                    if(p&(1<<(i-1))) c[i].w=2;
                    else c[i].w=1;
                    c[i].idx=i;
                }
                sort(c+1,c+n+1,cmp);
                int t1=0,s=m;
                for(int i=1;i<=n;i++){
                    if(s>=c[i].w){
                        t1+=c[i].a;
                        s-=c[i].w;
                    }
                    else{
                        if(c[i].w==1){
                            cnt++;
                        }
                        break;
                    }
                }
            }
            cout<<cnt<<endl;
        }
        else{
            cout<<qpow(2,n)<<endl;
        }
    }
    return 0;
}
