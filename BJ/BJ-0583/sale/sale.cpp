#include<bits/stdc++.h>
using namespace std;
const long long p=998244353;
long long a[3003],C[3003][3003],po[3003];
bool cmp(long long x,long long y){
    return x>y;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    po[0]=1;
    for(int i=1; i<=3000; i++){
        po[i]=(po[i-1]*2)%p;
    }
    C[0][0]=1;
    for(int i=1; i<=3000; i++){
        C[i][0]=1;
        for(int j=1; j<=i; j++){
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%p;
        }
    }
    while(t--){
        int n,m,f=1;
        cin>>n>>m;
        long long minn=1e9;
        for(int i=1; i<=n; i++){
            cin>>a[i];
            minn=min(minn,a[i]);
            if(a[i]!=minn){
                f=0;
            }
        }
        sort(a+1,a+n+1,cmp);
        if(m==2){
            long long ans=0;
            for(int i=1; i<=n; i++){
                for(int j=i+1; j<=n; j++){
                    if(i!=1){
                        if(a[i]*2>a[1]&&a[1]>=a[j]*2&&a[1]>a[i]+a[j]){
                            ans=(ans+po[n-j])%p;
                        }
                    } else{
                        if(a[i]*2>a[2]&&a[2]>=a[j]*2&&j!=2&&a[2]>a[i]+a[j]){
                            ans=(ans+po[n-j])%p;
                        }
                    }
                }
            }
            for(int i=2; i<=n; i++){
                if(a[i]*2>a[1]){
                    ans++;
                }
            }
            cout<<(p+po[n]-ans)%p<<endl;
            continue;
        }
        if(f==1){
            cout<<po[n]<<endl;
        }
        if(minn>5e8){
            long long ans=0;
            for(int i=1; i<=n; i++){
                for(int j=0; j<i; j++){
                    if(j+1>=m) continue;
                    if(j+(i-1-j)*2+1>m&&m%2==j%2){
                        ans=(ans+C[i-1][j])%p;
                    }
                }
            }
            cout<<(p+po[n]-ans)%p<<endl;
            continue;
        }
    }
    return 0;
}