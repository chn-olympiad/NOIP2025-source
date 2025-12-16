#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010;
int a[N];
int p=998244353;
int c,t;
int qmi(int di,int zhi){
    int ans=1,base=zhi;
    while(zhi>0){
        if(zhi&1){ans*=base;ans%=p;}
        base*=base;
        base%=p;
        zhi>>=1;
    }
    return ans%p;
}

signed main(){
    cin>>c>>t;
    while(t--){
        memset(a,-1,sizeof(a));
        int n,m;
        cin>>n>>m;
        int maxx=-1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            
        }
        sort(a+1,a+n+1);
        if(a[1]>a[2]+a[3]){
            if(a[2]>a[1]/2){
                if(a[3]>a[1]/2){
                    cout<<(qmi(2,n)-qmi(2,n-3))%p;
                }
            }
        }else{
            cout<<qmi(2,n)%p;
        }

    }
}