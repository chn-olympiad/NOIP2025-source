#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e3+2,Mod=1e9+7;
int c,T,n,m,a[N],C[N][N],pre[N][4];
int qpow(int a,int b){
    int ans=1%Mod,base=a%Mod;
    while(b){
        if(b&1)ans=base*ans%Mod;
        base=base*base%Mod;
        b>>=1;
    }
    return ans;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    C[0][0]=1;
    for(int i=1;i<N;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++){
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%Mod;
        }
    }
    cin>>c>>T;
    while(T--){
        int cnt=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1,greater<>());
        for(int i=1;i<=n+1;i++){
            pre[i][0]=i-1;
            pre[i][1]=(upper_bound(a+1,a+n+1,2*a[i],greater<>())-a-1);
            //cout<<pre[i][0]<<' '<<pre[i][1]<<' '<<pre[i][2]<<' '<<'\n';
        }
        for(int i=max(1LL,(m+1)/2-2);i<=min(m-1,n);i++){
            //cout<<i<<"-:1\n";
            int f=i-1,g=m-i-1;
            for(int l=1;l<=n;l++){
                //cout<<l<<"-:2\n";
                int pv=C[pre[a[l]][1]][g]%Mod;
                for(int j=l+1;a[j]>a[l+1]/2&&j<=n+1;j++){
                    //cout<<j<<"-:3\n";
                    int q=(upper_bound(a+1,a+n+1,a[l]+a[j],greater<>())-a-1)-pre[l][1],ans=0;
                    //cout<<(upper_bound(a+1,a+n+1,a[l]+a[j],greater<>())-a-1)<<' '<<pre[l][1]<<' '<<q<<'\n';
                    for(int s=1;s<=q;s++){
                        ans+=C[q][s]*C[pre[l][0]-q-pre[l][2]][f-q-pre[l][1]+g+s]%Mod;
                        //cout<<s<<'\n';
                        //cout<<pre[l][0]-q-pre[l][1]<<' '<<f-q-pre[l][1]+g+s<<'\n';
                    }
                    cnt+=pv*ans%Mod*qpow(2,n-j)%Mod;
                    cnt%=Mod;
                }
            }
        }
        cout<<((qpow(2,n)-cnt)%Mod+Mod%Mod)<<'\n';
    }
    return 0;
}