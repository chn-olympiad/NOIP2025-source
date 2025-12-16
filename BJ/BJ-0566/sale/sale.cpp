#include<bits/stdc++.h>
using namespace std;
#define int long long
struct ddd{
    int d,vis;
}b[105];
int a[10005],s[10005];
int vis[105],vis2[105];
int ans=0;
//s[i]表示i!
const int mod=998244353;
int n,m,kcnt=0;
int ksm(int n,int m){
    int x=1,y=n;
    while(m){
        if(m&1){
            x%=mod;x*=y;x%=mod;
        }
        y%=mod;y*=y;y%=mod;m/=2;
    }
    return x;
}
int zuhe(int n,int m){//求1-n中选m个无顺序的
    int x=s[n];
    int y=s[(n-m)]*s[m]%mod;
    return x*ksm(y,mod-2)%mod;

}
bool cmp(ddd x,ddd y){
    return x.d*y.vis>y.d*x.vis;
}
void dfs2(int x,int nx){
    ans=max(ans,nx);
    for(int i=1;i<=n;i++){
        if(vis2[i]){
            vis2[i]=0;
            dfs2(x-b[i].vis,nx+b[i].d);
            vis2[i]=1;
        }
    }
}
void dfs1(int x){
    if(x==n+1){
            ans=0;
            for(int i=1;i<=n;i++)b[i].d=a[i],b[i].vis=vis[i],vis2[i]=1;
        dfs2(m,0);
        sort(b+1,b+n+1,cmp);
    int mm=m;
    int sum=0;
        for(int i=1;i<=n;i++){
            if(mm>b[i].vis){
                mm-=b[i].vis;sum+=b[i].d;
            }
        }
        if(sum==ans)kcnt++;
        return;
    }
    vis[x]=1;
    dfs1(x+1);
    vis[x]=2;
    dfs1(x+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    s[0]=1;
    for(int i=1;i<=10000;i++){
        s[i]=s[i-1]*i;
        s[i]%=mod;
    }
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>m;
        memset(vis,0,sizeof(vis));
        for(int i=1;i<=n;i++)cin>>a[i];

        if(m==2){
            int sum=0;
            sort(a+1,a+n+1);
            if(a[n-1]*2<a[n]){

            }else{
                for(int i=1;i<=n;i++)if(a[i]*2>a[n])sum++;

            }
            cout<<(ksm(2,n)-sum+mod)%mod<<endl;
        }else if(m==n*2-1||c==18){
            cout<<ksm(2,n)<<endl;
        }else if(m==n*2-2){
            sort(a+1,a+n+1);
            int f=0;
            if(a[1]*2>a[2]&&a[1]<a[2])f=1;
            cout<<(ksm(2,n)-f+mod)%mod<<endl;
        }else if((c>=10&&c<=12)||(c>=19&&c<=20)){
            int sum=0;
            for(int i=1;i<=n;i++){
                if(n*2-i>m&&m>i&&(m-i)%2==1){
                    for(int j=n-i+1;j<=n;j++){//第一个2
                        sum+=zuhe(j-1,i-n+j);
                    }
                }
            }
            cout<<(ksm(2,n)-sum%mod+mod)%mod<<endl;
        }else if(c<=5){
            kcnt=0;
            dfs1(1);

        }
    }

    return 0;
}
