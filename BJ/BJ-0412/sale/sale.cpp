#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m;
struct qq{
    int value;
}a[5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    bool flag1 = 1,flag2 = 1,flag3=0;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].value;
            if(a[i].value<=500000000) flag1 = 0;
            if(a[i].value!=a[i-1].value&&i>=2) flag2=0;
        }
        if(m == (2*n-1)){
            long long temp = 1;
            for(int i=1;i<=n;i++){
                temp=temp*2;
                temp%=998244353;
            }
            cout<<temp-1<<endl;
            continue;
        }
        if(m == n){
            cout<<1<<endl;
            continue;
        }
        if(m == (2*n-2)){
            long long temp = 1;
            for(int i=1;i<=n;i++){
                temp = temp<<1;
                temp%=998244353;
            }
            cout<<temp-1<<endl;
            continue;
        }

        /*
        if(m>n&&m<(2*n+1)){
            long long temp=0;
            long long kkk[5005];
            long long numb = 1;
            for(long long i=1;i<=(m-n);i++){
                long long tmp1=m-n,tmp2=2*n-m;
                long long ttmp = n;
                long long kk=1;
                if(double(m-n)<=double(n/2.0)){
                    for(long long i=n;i>=(n-tmp1+1);i--){
                        kk*=i;
                    }
                    for(long long i=1;i<=tmp1;i++){
                        kk/=i;
                    }

                }
                kkk[numb] = kk;
            }
        }*/

    }
    return 0;
}
