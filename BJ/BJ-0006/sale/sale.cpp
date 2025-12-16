#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5001;
int n,m;
int a[N];
int p[N],c[N][N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int C,T;
    cin>>C>>T;
    p[0]=c[0][0]=1;
    for(int i=1;i<N;i++){
        p[i]=(p[i-1]+p[i-1])%mod;
        c[i][0]=1;
        for(int j=1;j<=i;j++)c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
    }
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);
        int ans=0;
        for(int i=1,j=1;i<=n;i++){
            while(a[j]+a[j]<=a[i])j++;
            int l=1,sum=1;
            for(int k=i-1;k>=j;k--){
                if(a[k]==a[i])continue;
                while(l<j&&a[l]+a[k]<a[i]){
                    sum=(sum+p[l-1])%mod;
                    l++;
                }
                int x=n-k-1,y=m-2-n+i;
                if(x>=y&&y>=0)ans=(ans+1ll*sum*c[x][y])%mod;
            }
        }
        cout<<(p[n]+mod-ans)%mod<<'\n';
    }
    return 0;
}
