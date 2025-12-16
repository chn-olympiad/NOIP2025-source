#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,mod=998244353,inf=1e18;
struct candy{
    int val,w;
}a[N],b[N];
int c,t,n,m,ans,the_min,pow2[N];
bool cmp1(candy x,candy y){
    double cnt_x=x.val/x.w,cnt_y=y.val/y.w;
    return cnt_x>cnt_y;
}
bool cmp2(candy x,candy y){
    return x.val<y.val;
}
void dfs(int now){
    if(now==n+1){
        int x=m;
        memcpy(b,a,sizeof a);
        sort(b+1,b+n+1,cmp1);
        int choose_1fm=inf,choose_1sm=inf,nochoose2_max=-inf;
        int nc1=-inf,nc2=-inf,ch2_min=inf;
        int the_break=n+1;
        for(int i=1;i<=n;i++){
            if(m==0){
                the_break=i;
                break;
            }
            if(m>=1&&a[i].w==1){
                choose_1sm=choose_1fm;
                choose_1fm=b[i].val;
                m--;
                continue;
            }
            if(m>=2){
                m-=2;
                ch2_min=min(ch2_min,a[i].val);
                continue;
            }
            if(m==1&&b[i].w==2) nochoose2_max=max(nochoose2_max,b[i].val);
            continue;
        }
        for(int i=the_break;i<=n;i++){
            if(a[i].w==1){
                if(a[i].val>nc1){
                    nc2=nc1;
                    nc1=a[i].val;
                    continue;
                }
                if(a[i].val>nc2){
                    nc2=a[i].val;
                    continue;
                }
            }
        }
     //   cout<<m<<' '<<choose_1fm<<' '<<choose_1sm<<' '<<nochoose2_max<<endl;
        if(x==1){
            ans++;
        }
        else{
            if(m==1&&nochoose2_max<=choose_1fm&&ch2_min>=nc1+nc2&&ch2_min>=nc1&&ch2_min>=nc2) ans++;
            if(m==0&&choose_1fm+choose_1sm>=nochoose2_max&&ch2_min>=nc1+nc2&&ch2_min>=nc1&&ch2_min>=nc2) ans++;
        }
        m=x;
        return;
    }
    a[now].w=1;
    dfs(now+1);
    a[now].w=2;
    dfs(now+1);
}
void init(){
    pow2[0]=1;
    pow2[1]=2;
    for(int i=2;i<N;i++){
        pow2[i]=(pow2[i-1]*2)%mod;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i].val;
        if(c==16||c==18){
             cout<<pow2[n]<<endl;
             continue;
        }
        if(c==17){
            sort(a+1,a+n+1,cmp2);
            if(a[1].val==a[2].val||a[2].val>2*a[1].val){
                cout<<pow2[n]<<endl;
                continue;
            }
            cout<<pow2[n]-1<<endl;
            continue;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/