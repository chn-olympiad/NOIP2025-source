#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5000+5,M=998244353;
#define int ll
int T,n,m;
int qpow(int x,int p){
    int ret=1;
    while(p){
        if(p&1)ret=(ret*x)%M;
        x=(x*x)%M;
        p>>=1;
    }
    return ret;
}
int a[N],ans,ID;
int f[N],w[N],q[N];
bool cmp(int A,int B){
    if(a[A]*w[B]==a[B]*w[A]){
        if(a[A]==a[B])return A<B;
        return a[A]>a[B];
    }
    return a[A]*2/w[A]>a[B]*2/w[B];
}
int c[N][N];
int C(int X,int Y){
    if(X<Y or X<0 or Y<0)return 0;
    return c[X][Y];
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>ID>>T;
    c[0][0]=1;
    if(ID>5){
        for(int i=1;i<=5000;i++){
            for(int j=0;j<=i;j++){
                if(j)c[i][j]=c[i-1][j-1];
                c[i][j]+=c[i-1][j];
                c[i][j]%=M;
            }
        }
    }
    while(T--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];

        }
        if(ID<=5){
            
            for(int i=0;i<(1<<n);i++){
                for(int j=1;j<=n;j++)q[j]=j,w[j]=(i&(1<<(j-1))?2:1);
                for(int j=0;j<=m;j++)f[j]=0;
                sort(q+1,q+1+n,cmp);int now=m,c=0;
                for(int j=1;j<=n;j++){
                    for(int k=m;k>=w[j];k--){
                        f[k]=max(f[k],f[k-w[j]]+a[j]);
                    }
                    if(now>=w[q[j]]){
                        now-=w[q[j]];
                        c+=a[q[j]];
                    }
                }
                for(int k=m;k>=1;k--){
                    f[k]=max(f[k],f[k-1]);
                }
                ans+=(f[m]==c);
            }
            cout<<ans<<endl;
        }
        else if((ID>=7 and ID<=9) or ID==14 or ID==15){
            for(int i=1;i<=n;i++)a[i]*=2;
            sort(a+1,a+1+n);reverse(a+1,a+1+n);
            for(int i=2;i<=n;i++){
                bool f=1;
                if(a[1]/2>=a[i])continue;
                int idx=i+1;
                for(;idx<=n;idx++){
                    if(a[i]+a[idx]<a[1])break;
                }
                // cerr<<ans<<endl<<' '<<a[i]<<" "<<a[idx]<<endl;
                ans+=qpow(2,n-idx+1);ans%=M;
            }
            ans=M-ans;ans+=qpow(2,n);ans%=M;
            cout<<ans<<endl;
        }
        else if(ID==18||ID==16){cout<<qpow(2,n)<<endl;}
        else if(ID==17){
            sort(a+1,a+1+n);
            if(a[2]>a[3]/2 and a[1]+a[2]<2*a[3])cout<<qpow(2,n)-1<<endl;
            else cout<<qpow(2,n)<<endl;
        }
        else if((ID>=10 and ID<=12)or ID==19 or ID==20){
            for(int i=(m+1)%2;i<n;i+=2){
                if(i+(n-i)*2-1<=m)continue;
                ans+=C(n,i);ans%=M;
            }
            ans=M-ans;ans+=qpow(2,n);ans%=M;
            cout<<ans<<endl;
        }

    }
    return 0;
}