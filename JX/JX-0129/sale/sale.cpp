#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353; 
int n,m;
int a[100001];
bool cmp(int a,int b){
    return a<b;
}
int ksm(int a,int b){
    int res=1;
    while(b){
        if(b%2==1){
            res*=a;
            res%=mod;
        }
        a*=a;
        a%=mod;
        b/=2;
    }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        int f=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(i!=1&&a[i]!=a[i-1]){
                f=0; 
            }
        }
        if(f==1||m==1||m==(2*n-1)){
            cout<<ksm(2,n)<<endl;
        }
        if(m==2){
            int res=0;
            sort(a+1,a+n+1,cmp);
            for(int i=1;i<=n-1;i++){
                if(a[i]*2>a[n]&&a[i]!=a[n]){
                    res++;
                }
                else{
                    if(a[i]+a[i+1]<a[n]){
                        for(int j=i+1;j<=n;j++){
                            if(a[i]+a[j]<a[n]&&(a[j]*2)>a[n]){
                                res++;
                            }
                        }
                    }
                }
            }
            cout<<ksm(2,n)-res<<endl;
        }
    }
    return 0;
}