#include<bits/stdc++.h>
using namespace std;
const int N=5000+10,M=998244353;
int c,t;
int n;
long long m;
long long a[N];
long long s=0;
long long ans=0;
int f[10][10];
int p[N][N];
int ns[N];
long long g(int x,int y,int z,int w){
    //cout<<x<<" "<<y<<" "<<z<<endl;
    long long re=0;
    for(int i=max(0,w-x);i<=min(w,y);i++){
        re+=(long long)p[x][w-i]*ns[y-i+z];
        re%=M;
    }
    return re;
}
void nt(){
    for(int i=0;i<=5000;i++){
        p[i][0]=1;
        if(i==0){
            ns[i]=1;
            continue;
        }
        ns[i]=ns[i-1]*2%M;
    }
    for(int i=1;i<=5000;i++){
        for(int j=1;j<=5000;j++){
            p[i][j]=p[i-1][j-1]+p[i-1][j];
            p[i][j]%=M;
        }
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    nt();
    cin>>c>>t;
    while(t--){
            ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==j||!(a[i]*2>a[j])){
                    continue;
                }
                //cout<<i<<" "<<j<<endl;
                for(int ii=1;ii<=3;ii++){
                    for(int jj=1;jj<=3;jj++){
                        f[ii][jj]=0;
                    }
                }
                for(int k=1;k<=n;k++){
                    if(k==i||k==j){
                        continue;
                    }
                    if(a[k]>=a[i]||(a[k]==a[i]&&k<i)){
                        if(a[k]>=a[i]*2){
                            f[1][1]++;
                        }else if(a[k]>=(a[j]-a[i])*2){
                            f[1][2]++;
                        }else{
                            f[1][3]++;
                        }
                    }else if(a[k]>=(a[j]-a[i])){
                        f[2][1]=1;
                    }else{
                        f[3][1]++;
                    }
                }
                //cout<<f[1][1]<<" "<<f[1][2]<<" "<<f[1][3]<<" "<<f[2][1]<<" "<<f[3][1]<<endl;
                if(f[2][1]==0){
                    ans+=g(f[1][1],f[1][3],f[3][1],m-2-f[1][2]-f[1][1]);
                }
            }
        }
        cout<<ns[n]-ans<<endl;
    }
    return 0;
}
