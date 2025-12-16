#include<bits/stdc++.h>
#define int long long
using namespace std;

const int inf=1e18;
const int scx=1e5+10;
int n,m,a[scx],b[scx];
int f[scx];
int ans,tmp;

int cnt[scx];
void dfs(int mi,int res){
    if(mi==0){
        tmp=max(ans,res);
        return ;
    }
    for(int i=1;i<=n;i++){
        if(cnt[i]&1){
            if(mi-b[i]>=0){
                cnt[i]++;
                dfs(mi-b[i],res+1);
                cnt[i]--;
            }
        }else{
            if(mi-a[i]>=0){
                cnt[i]++;
                dfs(mi-a[i],res+1);
                cnt[i]--;
            }
        }
    }
}

struct cd{
    int a,b;
}g[scx];
bool cmp(cd x,cd y){
    return x.a+x.b<y.a+y.b;
}

bool A=1,B=1;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&b[i]);
        if(a[i]!=b[i]){
            A=0;
        }
        if(a[i]<b[i]){
            B=0;
        }
    }
    if(A){
        int minn=inf;
        for(int i=1;i<=n;i++){
            minn=min(minn,a[i]);
        }
        ans=m/minn;
    }else if(B){
        int minn=inf;
        int x=0;
        for(int i=1;i<=n;i++){
            if(minn>a[i]+b[i]){
                x=i;
                minn=a[i]+b[i];
            }
        }
        if(m%minn){
            ans=m/minn;m=m%minn;
            ans<<=1;
            if(m-a[x]>=0){
                ans++;
            }
        }else{
            ans=m/minn;
            ans<<=1;
        }
    }else if(m<=20){
        dfs(m,0);
        ans=tmp;
    }else{
        int minn=inf;
        for(int i=1;i<=n;i++){
            if(minn>a[i]+b[i]){
                minn=a[i]+b[i];
            }
        }
        if(m%minn){
            ans=m/minn;
            ans<<=1;
            m%=minn;
            sort(a+1,a+1+n);
            int i=1;
            while(m-a[i]>=0){
                m-=a[i];
                i++;
                ans++;
            }
        }else{
            ans=m/minn;
            ans<<=1;
        }
    }
    printf("%lld",ans);
    return 0;
}