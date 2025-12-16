#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10,M=1e6+10;
int n;
long long m;
int v[N][2];

long long f[M];

long long d(int x,long long t){
    if(x==n+1||t>m){
        return 0;
    }
    long long res=0,ans=0;
    if(t<=m)res=d(x+1,t);
    else return 0;
    for(int num=1;v[x][num%2]+t<=m;num++){
        t+=v[x][num%2];
        ans=num+d(x+1,t);
        if(ans>res)res=ans;
    }
    return res;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)scanf("%d%d",&v[i][1],&v[i][0]);
    if(n<=15||m>=M){
        printf("%lld",d(1,0));
        return 0;
    }
    for(int i=1;i<=n;i++){
        int cnt=1;//gaimai
        for(int j=v[i][1];j<=m;j++)
            if(f[j-v[i][cnt%2]]+1>=f[j]){f[j]=f[j-v[i][cnt%2]]+1;cnt++;}
    }//
    printf("%lld",f[m]);
    fclose(stdin);
    fclose(stdout);
    return 0;
}
//35~50
