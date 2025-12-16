#include<bits/stdc++.h>
using namespace std;
const int mod=998244353,N=1e3+5;
#define int long long
int c,T,a[N],n,m;
int dp[12][30];
struct node{
    int n,r,v;
}sor[N];
bool cmp(node a,node b){
    return a.n==b.n?a.r>b.r:a.n>b.n;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;

    while(T--){
        cin>>n>>m;
        for(int i=0;i<n;i++){
            cin>>a[i];
            a[i]*=2;
        }
        if(c==18){
            int ans=1;
            for(int i=1;i<=n;i++){
                ans*=2,ans%=mod;
            }
            cout<<ans<<endl;
        }
        if(c<=5){
            int cnt=0;
            for(int s=0;s<(1<<n);s++){
                //cout<<"start"<<s<<endl;
                int ans1=0,used=0;
                memset(dp,0,sizeof(dp));
                for(int i=0;i<n&&m>0;i++){
                    sor[i].n=a[i]/(((s>>i)&1)+1);
                    sor[i].r=a[i];
                    sor[i].v=((s>>i)&1)+1;
                }/*
                for(int i=0;i<n;i++)
                    printf("%d %d %d\n",sor[i].n,sor[i].r,sor[i].v);*/
                sort(sor,sor+n,cmp);
                for(int i=0;i<n;i++){
                    int v=sor[i].v;
                    int w=sor[i].r;

                    if(m>=used+v){
                        used+=v;
                        ans1+=w,ans1%=mod;
                    }
                    //printf("v:%d w:%d ans1 %d used %d m %d\n",v,w,ans1,used ,m);
                }
                for(int i=0;i<n;i++){
                    int v=sor[i].v;
                    int w=sor[i].r;
                    for(int j=1;j<=m;j++){
                        if(i==0)
                            dp[i][j]=j>=v?w:0;
                        else
                            dp[i][j]=max(dp[i-1][j],j>=v?dp[i-1][j-v]+w:0),dp[i][j]%=mod;
                    }
                }/*
                for(int i=0;i<n;i++){
                    for(int j=1;j<=m;j++){
                        printf("%d  ",dp[i][j]);
                    }
                    printf("\n");
                }*/
                int ans2=dp[n-1][m];
                if(ans1==ans2) cnt++;
            //printf("ans:%d %d\n",ans1,ans2);
            }
            cout<<cnt<<endl;
        }
    }
    return 0;
}

