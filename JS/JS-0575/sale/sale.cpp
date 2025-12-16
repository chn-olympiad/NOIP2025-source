#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int CCFIloveyou,t,n,m,a[5005],pw[5005],c[5005][5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&CCFIloveyou,&t),pw[0]=c[0][0]=1;
    for(int i=1;i<5005;i++){
        pw[i]=pw[i-1]*2%mod,c[i][0]=1;
        for(int j=1;j<5005;j++)c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
    }
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        sort(a+1,a+n+1);
        int ans=pw[n];
        for(int i=1,j=1;i<=n;i++){
            while(a[j]<=a[i]/2)j++;
            if(m-2<n-i)continue;
            //cerr<<i<<' '<<j<<endl;
            for(int k=j,l=j-1;k<i && k<=2*n-m-i+1 && a[k]<a[i];k++){
                while(l && a[k]+a[l]>=a[i])l--;
                //cerr<<"in:"<<k<<' '<<l<<endl;
                (ans+=mod-1ll*pw[l]*c[n-k-1][m-2-(n-i)]%mod)%=mod;
            }
            //cerr<<ans<<endl;
        }
        printf("%d\n",ans);
    }
}
/*
Don't kachang, please~
Give me 100pts QwQ
*/
