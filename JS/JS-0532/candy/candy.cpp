#include<bits/stdc++.h>
using namespace std;
const int N=1e3+5,M=1e4+5;
int n,m;
struct Node{
    int v,w;
}a1[N],a2[N];
int f[M];
int f1[M][2];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    bool flag1=true,flag2=true;
    for(int i=1;i<=n;i++){
        int xi,yi;
        scanf("%d%d",&xi,&yi);
        if(xi!=yi){
            flag1=false;
        }
        if(xi<yi){
            flag2=false;
        }
        a2[i].v=xi;
        a2[i].w=1;
        a1[i].v=(xi+yi);
        a1[i].w=2;
    }
    for(int i=1;i<=m;i++){
        f[i]=f[i-1];
        for(int j=1;j<=n;j++){
            if(a1[j].v>i)continue;
            f[i]=max(f[i],f[i-a1[j].v]+2);
        }
    }
    //for(int i=1;i<=m;i++)cout<<f[i]<<endl;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=1;j--){
            if(a2[i].v>j)continue;
            f[j]=max(f[j],f[j-a2[i].v]+1);
            //printf("f[%d]=%d\n",j,f[j]);
        }
    }
    //for(int i=1;i<=m;i++)cout<<f[i]<<endl;
    printf("%d\n",f[m]);
    return 0;
}


/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/

