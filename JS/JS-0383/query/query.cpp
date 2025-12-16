#include <bits/stdc++.h>
using namespace std;
unsigned long long p,s;
int n,q,l,r,a[50010];
//int c[3005][3005],b[3005][3005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;++i)cin>>a[i];
   /* for(int i=1;i<=n;++i){
        for(int j=1;j<=i;++i){
            b[i][j]=b[i-1][j-1]+a[i];
        }
    }
    for(int i=n;i;--i){
        for(int j=1;j<=i;++i){
            c[i][j]=c[i+1][j-1]+a[i];
        }
    }*/
    cin>>q;
    while(q--){
        cin>>l>>r;s=0;
     /*   if(n<=3000){
            for(int i=1;i<=n;++i){
                for(int j=l;j<=r;++j){
                    for(int k=1;k<=j;++k){
                        if(k>i||j-k<=0||j+k>n-i+1)continue;
                        tt=b[i][k]+c[i][j-k]-a[i];
                        p=max(tt,p);
                    }
                }
            }
        }*/
        for(int i=1;i<=n;++i){
            p=i*a[i];
            s^=p;
        }
        cout<<s<<endl;
    }
    return 0;
}
