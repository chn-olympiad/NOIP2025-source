#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int mod=998244353;
long long c,t;
long long P(long long a,long long k){
    long long r=1;
    while(k>0){
        if(k&1)r=(r*a)%mod;
        a=(a*a)%mod;
        k/=2;
    }
    return r;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long n,m,ans,tmp;
        long long op[5010]={};
        cin>>n>>m;
        bool flag=1;
        for(long long i=1;i<=n;i++)cin>>op[i];
        ans=P(2,n);
        tmp=op[1];
        for(long long i=1;i<=n;i++)if(op[i]!=tmp)flag=0;
        if(flag){
            cout<<ans<<endl;
        }
        else if(m==2){
            tmp=0;
            sort(op+1,op+n+1);
            long long m2=op[n]*2;
            for(long long i=n-1,j=1;i>=1;i--){
                if(op[i]*2>m2/2){
                    long long m1=op[i]*2;
                    while(op[j]*2+m1<m2&&j<i){
                        j++;
                    }
                    tmp=(tmp+P(2,j-1)-1)%mod;
                }
            }
            for(long long i=n-1;i>=1;i--){
                if(op[i]*2>m2/2&&op[i]*2<m2){
                        tmp=(tmp+1)%mod;
                }
            }
            ans=(ans-tmp+mod)%mod;
            cout<<ans<<endl;
        }
        else if(m==2*n-1){
            cout<<ans<<endl;
        }
        else if(m==2*n-2){
            tmp=0;
            sort(op+1,op+n+1);
            for(long long i=1;i<=n;i++){
                if(op[i]<op[1]*2&&op[i]>op[1])tmp=(tmp+1)%mod;
            }
            ans=(ans-tmp+mod)%mod;
            cout<<ans<<endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
