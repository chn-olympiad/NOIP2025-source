#include<bits/stdc++.h>
using namespace std;
long long t,n,m,k=998244353,l,r,z,u,t2,num,sum,flag,a[5010],b[5010][5010],c[5010];
bool cmp(long long shu1,long long shu2){
    return shu1>shu2;
}
int main(  ){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=0;i<=5000;i++){
        b[i][0]=1;
    }
    for(int i=1;i<=5000;i++){
        for(int j=1;j<=i;j++){
            b[i][j]=(b[i-1][j]+b[i-1][j-1])%k;
        }
    }
    c[0]=1;
    for(int i=1;i<=5000;i++){
        c[i]=(c[i-1]*2)%k;
    }
    cin>>t>>t2;
    while(t2--){
        cin>>n>>m;
        sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            l=1,r=i-1,flag=0;
            while(l<=r){
                z=(l+r)/2;
                if(a[z]/2<a[i]) r=z-1,flag=1;
                else l=z+1;
            }
            r++;
            if(flag){
                for(int j=i-1;j>=1;j--){
                    if(a[j]!=a[i]){
                        u=j;
                        break;
                    }
                }
                for(int j=r;j<=u;j++){
                    num=0;
                    for(int v=0;v<=i-j-1;v++){
                        num=(num+b[i-j-1][v]*b[j-1][m+v-i])%k;
                    }
                    for(int v=i+1;v<=n;v++){
                        if(a[i]+a[v]<a[j]){
                            sum=(sum+num*c[n-v])%k;
                        }
                    }
                    sum=(sum+num)%k;
                }
            }
        }
        cout<<(c[n]+k-sum)%k<<endl;
    }
    return 0;
}
