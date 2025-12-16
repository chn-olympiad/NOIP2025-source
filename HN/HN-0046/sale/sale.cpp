#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int p=998244353;
const int N=5050;
int n,m,a[N];
ll Pow[N];
ll C[N][N];
ll ans;

void init(){
    ans=n=m=0;
    memset(a,0,sizeof(a));
}
void work(){
    init();
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)scanf("%d",&a[i]);
    sort(a+1,a+1+n);
    int pt=1,cnt=0;;
    for(int i=1;i<n;i++){
        if(a[i-1]==a[i])cnt=0;
        ++cnt;
        if(a[i]==a[i+1])continue;

        while(pt<=n&&a[pt]<(a[i]<<1))++pt;

        // if(pt>i+1)(ans+=(pt-i)*qp(n-(pt-i))%p)%=p;
        // printf("i=%d  +%lld\n",i,(pt-i)*qp(n-(pt-i)));
        // int pty=1;
        for(int j=i+1;j<pt;j++){
            // printf("")
            // while(pty<=i&&(a[pty]<<1)<a[j])++pty;
            for(int t=0;t<cnt;t++){
                //if(j>=n-m+2&&j<=2*n-pt-m+3)
                if(n-pt+1 >= m-2-(pt-j-1+cnt-1) && m-2-(pt-j-1+cnt-1)>=0)
                    (ans+=Pow[i-1-t]*C[n-pt+1][m-2-(pt-j-1+cnt-1)]%p*C[cnt][t]%p)%=p;
                //if(j>=n-m+1&&j<=2*n-pt-m+3)
                if(n-pt+1+cnt-1 >= m-1-(pt-j-1+cnt-1) && m-1-(pt-j-1+cnt-1)>=0)
                    (ans+=(i-1-t)*C[n-pt+1+cnt-1][m-1-(pt-j-1+cnt-1)]%p*C[cnt][t]%p)%=p;
                // cerr<<i<<" "<<j<<" "<<Pow[i-1-t]*C[n-pt+1][m-2-(pt-j-1+cnt-1)]%p*C[cnt][t]<<endl;
                // cerr<<i<<" "<<j<<" "<<(i-1-t)*C[n-pt+1+cnt-1][m-1-(pt-j-1+cnt-1)]%p*C[cnt][t]<<endl;
            }
            // printf("i=%d j=%d ans=%d\n",i,j,ans);
            // if(j>=n-m+2&&j<=2*n-pt-m+3)(ans+=Pow[i-1]*C[n-pt+1+cnt-1][m-2-(pt-j-1)]%p)%=p;
            // if(j>=n-m+1&&j<=2*n-pt-m+3)(ans+=(i-1)*C[n-pt+1+cnt-1][m-1-(pt-j-1)]%p)%=p;
            // if(i==2&&j==3)cerr<<Pow[i-1]*C[n-pt+1][m-2-(pt-j-1)]+(i-1)*C[n-pt+1][m-1-(pt-j-1)]<<endl;
            // cerr<<Pow[i-1]<<" "<<C[n-pt+1][m-2-(pt-j-1)]<<endl;
            // cerr<<n-pt+1<<" "<<m-1-(pt-j-1)<<endl;
        }
    }
    printf("%lld\n",(Pow[n]-ans+p)%p);
}
int main(){
    freopen("sale1.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    for(int i=0;i<=5000;i++){
        if(i==0)Pow[i]=1;
        else Pow[i]=(Pow[i-1]<<1)%p;
        for(int j=0;j<=i;j++){
            if(j==0||j==i)C[i][j]=1;
            else C[i][j]=(C[i-1][j-1]+C[i-1][j])%p;
        }
    }
    while(T--)work();
    return 0;
}
/*
0 1
3 2
3 3 5
*/