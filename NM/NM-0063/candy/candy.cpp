#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int n,m,candy[N][3];
int f[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    int tmpflag=1;
    for(int i=1;i<=n;i++){
        scanf("%d%d",&candy[i][0],&candy[i][1]);
        if(candy[i][0]!=candy[i][1])tmpflag=0;
        if(candy[i][0]!=candy[i][1])tmpflag=0;
    }
    if(tmpflag==1){
        for(int i=1;i<=n;i++){
            int c=candy[i][0];
            for(int j=c;j<=m;j++){
                f[j]=max(f[j],f[j-c]+1);
            }
        }
        printf("%d",f[m]);
    }else{
        for(int i=1;i<=n;i++){
            int c1=candy[i][0];
            int c2=candy[i][1];
            int tmp[N]={};
            for(int j=c1;j<=min(c1,c2);j++){
                f[j]=1;
                tmp[j]=1;
            }
            for(int j=c1;j<=m;j++){
                if(tmp[j-c1]==0 &&( j-c1>=0) && f[j-c1]+1>f[j]){
                    tmp[j]=1;
                    f[j]=f[j-c1]+1;

                }
                if(tmp[j-c2]==1 && j-c2>=0 && f[j-c2]+1>f[j]){
                    tmp[j]=0;
                    f[j]=f[j-c2]+1;
                }
                if(f[j]==0){
                    tmp[j]=1;
                    f[j]=1;
                }

            }
        }
        printf("%d",f[m]);
    }
    return 0;
}
