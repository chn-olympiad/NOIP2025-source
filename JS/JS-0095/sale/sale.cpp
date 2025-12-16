#include<bits/stdc++.h>
using namespace std;
int a[5001];
int b[5001],b1[5001];
int d[5001][5001];
int e[5001];
int main(){
    //freopen("sale.in","r",stdin);
    //freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    for(int i=0;i<=5000;i++){
        d[i][0]=1;
        for(int j=1;j<=i;j++)
            d[i][j]=(d[i-1][j-1]+d[i-1][j])%998244353;
    }
    e[0]=1;
    for(int i=1;i<=5000;i++)
        e[i]=e[i-1]*2%998244353;
    while(t--){
        int n,m;
        scanf("%d%d",&n,&m);
        long long q=0;
        for(int i=0;i<n;i++)
            scanf("%d",&a[i]);
        sort(a,a+n);
        reverse(a,a+n);
        for(int i=0;i<n;i++)
            b1[i]=i;
        for(int i=0;i<n;i++){
            b[i]=1;
            if(i&&a[i]==a[i-1]){
                b[i]=b[i-1]+1;
                b1[i]=b1[i-1];
            }
        }
        for(int i=n-1;i>=0;i--)
            b[i]=b[i+1];
        for(int i=0,j=0;i<n-1;i++){
            while(j<n&&a[i]<a[j]*2)
                j++;
            int w=n-1;
            for(int k=i+1;k<j;k++){
                if(a[k]==a[i])
                    continue;
                while(a[w]+a[k]<a[i])
                    w--;
                for(int l=0;l<k-i;l++)
                    if(m>=l+2+i){
                        q+=1ll*d[i][m-l-2-i]*e[n-1-w]%998244353;
                        q%=998244353;
                    }
            }
        }
        printf("%lld\n",(e[n]+998244353-q)%998244353);
    }
    return 0;
}