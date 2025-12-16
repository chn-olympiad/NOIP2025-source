#include<bits/stdc++.h>
using namespace std;
int n,l[50005],r[50005],a[50005],m;
int k[50005][1025];
long long ans[5005];
long long ljq(long long x,long  v){
    int s1[100]={0},s2[100]={0};
    int d=x,t=0,o[100]={0},q[100]={0},u=0;
    while(d){
        t++;
        o[t]=d%2;
        d/=2;
    }
    for(int i=1;i<=t;i++){
        s1[i]=o[t-i+1];
    }
    int f=t;
    d=v;t=0;
    while(d!=0){
        t++;
        o[t]=d%2;
        d/=2;

    }
    for(int i=1;i<=t;i++){
        s2[i]=o[t-i+1];
    }
    for(int i=1;i<=max(f,t);i++){
        if(s1[i]==s2[i])
          s1[i]=0;
        if(s1[i]!=s2[i])
            s1[i]=1;
    }
    u=1;
    int g=0;
    for(int i=max(f,t);i>=1;i--){

        if(s1[i]==1)
            g+=u;u*=2;
    }
    long long r=1;


    return g;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    cin>>m;
    for(int i=1;i<=m;i++)
        cin>>l[i]>>r[i];
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
                int max1=-10000000,s=0;
               for(int z=l[i]-1;z<=r[i]-1;z++){
                  for(int x=0;x<=z;x++){
                    if(j-x>=1&&j-x+z<=n)
                    for(int y=j-x;y<=j-x+z;y++)
                        s+=a[y];
                    if(s>=max1)
                        max1=s;
                    s=0;
                  }
               }
            k[i][j]=max1;
            max1=-10000000;
        }
    }
    for(int i=1;i<=n;i++){
        ans[i]=k[i][1];
        for(int j=2;j<=m;j++){
            ans[i]=ljq(ans[i],j*k[i][j]);
        }
    }
    for(int i=1;i<=n;i++)
        cout<<ans[i]<<endl;
    return 0;
}
