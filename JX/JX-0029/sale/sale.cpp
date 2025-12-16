#include<algorithm>
#include<iostream>
#include<cstdio>
using namespace std;
const int N=5005;
const int mod=998244353;
long long mzl[N+5],c[N+5][N+5],a[N+5];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    cin>>C>>T;
    mzl[0]=1;
    for(int i=1;i<=N;i++){
        mzl[i]=(mzl[i-1]*2)%mod;
    }
    for(int i=0;i<=N;i++){
        for(int j=0;j<=N;j++){
            c[i][j]=0;
        }
    }
    for(int i=1;i<=N;i++){
        c[0][i]=1;
    }
    for(int i=1;i<=N;i++){
        for(int j=1;j<=i;j++){
            c[j][i]=c[j-1][i-1]+c[j][i-1];
        }
    }
    /*for(int i=0;i<=N;i++){
        for(int j=0;j<=N;j++){
            if(i<=10&&j<=10){
                cout<<j<<' '<<i<<' '<<c[j][i]<<' '<<endl;
            }
        }
    }*/
    while(T--){
        //cout<<T<<endl;
        int n,m;
        long long res=0;;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[i]*=2;
        }
        sort(a+1,a+n+1);
        for(int i=n;i>=1;i--){
            int r=upper_bound(a+1,a+n+1,a[i]/2)-a-1;
            int l=r-1;
            int mm=m-n+l+1,nn=i-r-1;
            //cout<<' '<<m<<' '<<n<<endl;
            if(a[l]+a[r]<a[i]){
                //if(mm<=nn)
                if(mm>=0&&nn>=0&&l>=1)res=(res+c[mm][nn]*mzl[l-1]%mod)%mod;
                //cout<<mm<<' '<<nn<<endl;
                //cout<<res<<endl;
            }
            if(mm>=0&&nn>=0)res=(res+c[mm][nn])%mod;
            //cout<<"  "<<i<<' '<<res<<' '<<c[mm][nn]<<' '<<mm<<' '<<nn<<endl;
        }
        long long ans=(mzl[n]+mod-res)%mod;
        cout<<ans<<endl;
    }
    return 0;
}
