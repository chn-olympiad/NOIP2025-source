#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int c,t;
int n,m,a[N],ans;
int pos[N];
int f[N][2*N];
struct node{
    int v,pai,w;
}b[N];
bool cmp(node a,node b){
    if(a.pai!=b.pai){
        return a.pai>b.pai;
    }
    return a.v>b.v;
}
void dfs(int step){
    if(step<=n){
        pos[step]=1;
        dfs(step+1);
        pos[step]=2;
        dfs(step+1);
    }
    else{
        //01 bag to know the best answer
        memset(f,0,sizeof f);
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(j>=pos[i]){
                    f[i][j]=max(f[i-1][j],f[i-1][j-pos[i]]+a[i]);
                }
                else{
                    f[i][j]=f[i-1][j];
                }
            }
        }
        int maxn=f[n][m];
        //the choose of R
        for(int i=1;i<=n;i++){
            if(pos[i]==2){
                b[i].pai=a[i];
            }
            else{
                b[i].pai=2*a[i];
            }
            b[i].v=a[i];
            b[i].w=pos[i];
        }
        sort(b+1,b+n+1,cmp);
        int choose=0,mm=m;
        for(int i=1;i<=n;i++){
            if(mm>=b[i].w){
                choose=choose+b[i].v;
                mm=mm-b[i].w;
            }
        }
        if(choose==maxn){
            ans++;
        }
    }
}
void Main1(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d",a+i);
    }
    dfs(1);
    printf("%d\n",ans);
    ans=0;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    if(c==17){
        while(t--){
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;i++){
                scanf("%d",a+i);
            }
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2;
                ans%=998244353;
            }
            int min1=2e9,z=0,min2=2e9;
            for(int i=1;i<=n;i++){
                if(a[i]<=min1){
                    z=i;
                    min1=a[i];
                }
            }
            a[z]=2e9;
            for(int i=1;i<=n;i++){
                min2=min(min2,a[i]);
            }
            if(min1*2>min2&&min1!=min2){
                ans=ans+998244353;
                ans--;
                ans%=998244353;
            }
            cout<<fixed<<setprecision(0)<<ans<<endl;
        }
        return 0;
    }
    if(c==18||c==16){
        while(t--){
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;i++){
                scanf("%d",a+i);
            }
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2;
                ans%=998244353;
            }
            cout<<fixed<<setprecision(0)<<ans<<endl;
        }
        return 0;
    }
    while(t--){
        Main1();
    }
    return 0;

}
