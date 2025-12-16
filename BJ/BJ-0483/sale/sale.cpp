#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc,tt,a[5010],f[20][30],b[20];

bool cmp(int x,int y){
    if((double)(a[x]/b[x]!=(double)(a[y]/b[y]))){
        return (double)(a[x]/b[x]>(double)(a[y]/b[y]));
    }else{
        if(a[x]!=a[y]){
            return a[x]>a[y];
        }else{
            return x<y;
        }
    }
}

int maxx(int n,int m){
    int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            f[i][j]=-1e12;
        }
    }
    f[1][b[1]]=a[1];
    for(int i=2;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(j>=b[i]){
                f[i][j]=max(f[i-1][j-b[i]]+a[i],f[i-1][j]);
            }else{
                f[i][j]=f[i-1][j];
            }
            ans=max(ans,f[i][j]);
        }
    }
    //cout<<ans<<" ";
    return ans;
}

int X(int n,int m){
    int c[20],ans=0;
    for(int i=1;i<=n;i++){
        c[i]=i;
    }
    sort(c+1,c+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m>=b[c[i]]){
            ans+=a[c[i]];
            m-=b[c[i]];
        }
    }
    return ans;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cc>>tt;
    for(int zz=1;zz<=tt;zz++){
        int n,m;
        bool A=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(i>1 && a[i]!=a[i-1]){
                A=0;
            }
        }
        if(n<=10){
            int ans=0;
            for(int i=0;i<(1<<n);i++){
                for(int j=1;j<=n;j++){
                    if(((i>>(j-1))&1)==0){
                        b[j]=1;
                    }else{
                        b[j]=2;
                    }
                    //cout<<b[j]<<" ";
                }
                if(maxx(n,m)==X(n,m)){
                    ans++;
                    //cout<<i<<'\n';
                }
            }
            cout<<ans<<'\n';
        }
        
    }
    return 0;
}
//g++ b.cpp -o b -Wall -Wextra -Wconversion -Wshadow -O2 -std=c++14 -static