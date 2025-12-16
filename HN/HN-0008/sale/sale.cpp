#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int kmaxn=5005+10,mod=998244353;
int ksm(int x,int y){
    int w=1;
    while(y){
        if(y&1)w=w*x%mod;
        x=x*x%mod;y>>=1;
    }
    return w;
}
int id,T;
int qr[kmaxn],ni[kmaxn],t2[kmaxn];
int n,m,a[kmaxn],C[kmaxn][kmaxn];
bool cmp(int x,int y){
    return x>y;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    t2[0]=1;
    for(int i=1;i<kmaxn;i++){
        t2[i]=t2[i-1]*2%mod;
    }
    C[0][0]=1;
    for(int i=1;i<kmaxn;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++){
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
        }
    }
    for(int i=0;i<kmaxn;i++){
        for(int j=1;j<kmaxn;j++)(C[i][j]+=C[i][j-1])%=mod;
    }
    cin>>id>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+1+n,cmp);
        int ans=ksm(2,n);
        if(m==1){
            cout<<ans<<"\n";
            continue;
        }
        int OO=0;
        for(int x=1,nw=0;x<=n;x++){
//            cout<<a[x]<<" ";
            while(nw+1<=n&&a[nw+1]>=2*a[x])nw++;
            int c=0;
            //我是最后的1，选了我导致答案更小
            int op=0;
            for(int d=1;d<2;d++){
                int M=m-d;
                int ft=x;
                for(int g=nw+1;g<x;g++){//枚举最后的2是谁
                    if(a[g]==a[x])continue;
                    int t=0;
                    if(M-1-(g-1)>=0)t=C[x-2][M-1-(g-1)];
                    if(M-1-(g-1)>0)t=(t-C[x-2][M-1-(g-1)-1]+mod)%mod;
                    ans=(ans-t+mod)%mod;
                }
            }
//            cout<<op<<"WOW\n";
            for(int y=x+1;y<=n;y++){
                while(c+1<=n&&a[c+1]>a[x]+a[y])c++;
                if(nw>=c||m-2-nw<0)continue;
                int t=C[x-2][m-2-nw];
                int u=max(-1ll,m-2-(c-1)-1);
                if(u>=0)t=(t-C[x-2][u]+mod)%mod;
                ans=(ans-t*t2[n-y]%mod+mod)%mod;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}/*
0 1
5 4
130 120 110 100 1
不合法：
11211
12111
21111
22211
22121
*/