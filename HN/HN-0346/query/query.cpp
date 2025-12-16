#include<bits/stdc++.h>
using namespace std;
int q,p;
long long n,m,u,l,r,ma,a[50010],b[3010][3010];
unsigned long long u2,num,sum;
int main(  ){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    u2=LLONG_MAX*2+1;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    ma=-1e17;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            ma=max(ma,a[j]-a[i-1]);
        }
    }
    cout<<ma<<endl;
    for(int i=1;i<=n;i++){
        ma=-1e17;
        for(int j=i;j<=n;j++){
            ma=max(ma,a[j]);
            b[i][j]=ma;
        }
    }
    cin>>m;
    for(int i=1;i<=m;i++){
        cin>>l>>r;
        sum=0;
        for(int j=1;j<=n;j++){
            ma=-1e17;
            for(int v=j;v>=max(1ll,j-r+1);v--){
                q=min(n,v+l-1);
                p=min(n,v+r-1);
                ma=max(ma,b[max(j,q)][p]-a[v-1]);
            }
            u=j*ma;
            if(u<0) num=u2-abs(u)+1;
            else num=u;
            sum=(sum^num);
        }
        cout<<sum<<endl;
    }
    return 0;
}
