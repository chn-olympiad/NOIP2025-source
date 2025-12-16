#include<bits/stdc++.h>
using namespace std;
const int N=5500,mod=998244353;
int a[N],f[N],w[N*2];
struct nn{
    double v;
    int id;
}ww[N];
bool cmp(nn a,nn s){
    return a.v>s.v;
}
bool cmp1(int a,int s){
    return a>s;
}
int p2[N];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    p2[0]=1;
    for(int i=1;i<=5050;i++){
        p2[i]=p2[i-1]*2%mod;
    }
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m,ans=0,ma=-1;
        bool f1=1,f2=1,f3=1,f4=1,ff=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ma=max(ma,a[i]);
            if(i!=1&&a[i]!=a[i-1]){
                f1=0;
            }
        }
        if(m!=2)f2=0;
        if(m!=n*2-1)f3=0;
        if(m!=n*2-2)f4=0;
        if(n>10)ff=0;
        if(f1==1){
            cout<<p2[n]<<"\n";
            continue;
        }
            for(int i=0;i<=n;i++){
                for(int j=1;j<=i;j++){
                    w[j]=1;
                }
                for(int j=i+1;j<=n;j++){
                    w[j]=2;
                }
                do{
                    memset(f,0,sizeof f);
                    int res1=0;
                    for(int i=1;i<=n;i++){
                        ww[i].v=(double)(a[i])/(double)(w[i]);
                        ww[i].id=i;
                    }
                    sort(ww+1,ww+1+n,cmp);
                    int km=m;
                    for(int i=1;i<=n;i++){
                        int j=ww[i].id;
                        if(km>=w[j]){
                            km-=w[j];
                            res1+=a[j];
                        }
                    }
                    for(int i=1;i<=n;i++){
                        for(int j=m;j>=w[i];j--){
                            f[j]=max(f[j],f[j-w[i]]+a[i]);
                        }
                    }
                    if(f[m]==res1)ans++;
                }while(next_permutation(w+1,w+1+n));
            }
            cout<<ans<<endl;
            continue;
    }
    return 0;
}
