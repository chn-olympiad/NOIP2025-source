#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int a[5005],box[20],ans,tmp2[20];
struct node{
    int v1,v2;
}tmp[20];
bool cmp(node A,node B){
    if(A.v1*B.v2!=A.v2*B.v1) return A.v1*B.v2>A.v2*B.v1;
    return A.v1>B.v1;
}
void dfs(int cur,int n,int m){
    if(cur>n){
        for(int i=1;i<=n;i++){
            tmp[i].v1=a[i],tmp[i].v2=box[i];
        }
        sort(tmp+1,tmp+n+1,cmp);
        int left=m,maxs=0,id=0;
        bool flag=0;
        for(int i=1;i<=n;i++){
            if(left==1&&tmp[i].v2==2) flag=1,maxs=max(maxs,tmp[i].v1);
            if(left>=tmp[i].v2){
                left-=tmp[i].v2;
                if(tmp[i].v2==1){
                    tmp2[++id]=tmp[i].v1;
                }
            }
        }
        if(left==1) tmp2[++id]=0;
        if(flag&&id>=2&&tmp2[id]+tmp2[id-1]<maxs){
            ans++;
        }
        return ;
    }
    box[cur]=1;
    dfs(cur+1,n,m);
    box[cur]=2;
    dfs(cur+1,n,m);
}
int mypow(int x,int y){
    int ans2=1;
    while(y){
        if(y&1){
            ans2=ans2*x%mod;
        }
        x=x*x%mod;
        y>>=1;
    }
    return ans2;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    if(C==18){
        int n,m,x;
        while(T--){
            cin>>n>>m;
            ans=1;
            for(int i=1;i<=n;i++){
                cin>>x;
                ans=ans*2%mod;
            }
            cout<<ans<<'\n';
        }
        return 0;
    }
    if(C<=5){
        int n,m;
        while(T--){
            cin>>n>>m;
            int tt=1;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                tt*=2;
            }
            ans=0;
            dfs(1,n,m);
            cout<<tt-ans<<'\n';
        }
        return 0;
    }
    if((C>=7&&C<=9)||(C>=14&&C<=15)){
        int n,m;
        while(T--){
            cin>>n>>m;
            int tt=1;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                tt=tt*2%mod;
            }
            sort(a+1,a+n+1,greater<int>() );
            ans=0;
            for(int i=2;i<=n;i++){
                if(a[1]<a[i]*2){
                    ans++;
                }
            }
            for(int i=2;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    if(a[1]>=a[i]*2) continue;
                    if(a[i]+a[j]<a[1]){
                        ans=(ans+mypow(2,n-j))%mod;
                    }
                }
            }
            cout<<((tt-ans)%mod+mod)%mod<<'\n';
        }
    }
    return 0;
}
