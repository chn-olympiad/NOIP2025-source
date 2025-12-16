#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[5010];
bool b[5010];
int n,m;
int f[110];
struct node{
    int num,id;
    bool b;
};
bool cmp(node a,node b){
    if(a.num==b.num){
        if(a.b==b.b)return a.id<b.id;
        return b.b;
    }
    return a.num>b.num;
}
int dfs(int now){
    if(now==n+1){
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++){
            if(b[i])
                for(int j=m;j>=1;j--)
                    f[j]=max(f[j],f[j-1]+a[i]);
            else 
                for(int j=m;j>=2;j--)
                    f[j]=max(f[j],f[j-2]+a[i]);
        }
        int ans1=max(f[m],f[m-1]);
        vector<node>v;
        for(int i=1;i<=n;i++)
            if(b[i])v.push_back(node{a[i]*2,i,1});
            else v.push_back(node{a[i],i,0});
        sort(v.begin(),v.end(),cmp);
        int k=m,ans2=0;
        for(int i=0;i<n;i++){
            if(v[i].b&&k>=1)ans2+=v[i].num/2,k--;
            if(!v[i].b&&k>=2)ans2+=v[i].num,k-=2;
        }
        // cout<<ans1<<" "<<ans2<<"\n";
        if(ans2<ans1)return 0;
        else return 1;
        
    }else{
        int ans=0;
        b[now]=1;
        ans+=dfs(now+1);
        b[now]=0;
        ans+=dfs(now+1);
        return ans;
    }
}
const int MOD=998244353;
int POW[5010];
void init(){
    POW[0]=1;
    for(int i=1;i<=5000;i++)
        POW[i]=POW[i-1]*2,POW[i]%=MOD;
}
signed main(){
    init();
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        if(m==2*n-1){
            int ans=1;
            for(int i=1;i<=n;i++)
                ans*=2,ans%=MOD;
            printf("%lld\n",ans);
        }else if(m==2*n-2){
            int ans=1;
            for(int i=1;i<=n;i++)
                ans*=2,ans%=MOD;
            sort(a+1,a+n+1);
            // for(int i=1;i<=n;i++)
            //     cout<<a[i]<<" ";
            // cout<<"\n";
            ans+=MOD;
            if(a[1]*2>a[2]&&a[1]<a[2])ans--;
            ans%=MOD;
            printf("%lld\n",ans);
        }else if(m==2){
            int ans=1;
            for(int i=1;i<=n;i++)
                ans*=2,ans%=MOD;
            sort(a+1,a+n+1);
            for(int i=1;i<n;i++){
                for(int j=1;j<i;j++)
                    if(2*a[i]>a[n]&&a[i]+a[j]<a[n]){
                        ans+=MOD,ans-=POW[j-1],ans%=MOD;
                    }
            }
            cout<<ans<<"\n";
        }else if(n<=10)printf("%lld\n",dfs(1)%MOD);

    }
    return 0;
}
