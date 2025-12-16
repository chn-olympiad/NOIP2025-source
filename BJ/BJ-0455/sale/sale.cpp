#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int maxn=5e3+10,inf=1e17,mod=998244353;
int c,t,n,m,a[maxn],pw[maxn],tot;
//1~5
int v[maxn];
struct NODE{
    int w,x,v,id;
}p[maxn];
bool cmp(NODE x,NODE y){
    if(x.w==y.w){
        if(x.x==y.x)return x.id<y.id;
        return x.x>y.x;
    }
    return x.w>y.w;
}
void slv1(){
    int aaa=0;
    for(int s=0;s<(1<<n);s++){
        for(int i=1;i<=n;i++){
            v[i]=(s>>(i-1)&1)+1;
            p[i]={a[i]*2/v[i],a[i],v[i],i};
        }
        int ans=0;
        for(int t=0;t<(1<<n);t++){
            int cnt=0,c=0;
            for(int i=1;i<=n;i++){
                if(t>>(i-1)&1){
                    c+=v[i];
                    cnt+=a[i];
                }
            }
            if(c<=m){
                ans=max(cnt,ans);
            }
        }
        sort(p+1,p+n+1,cmp);
        int pm=m,cnt=0;
        for(int i=1;i<=n;i++){
            if(pm>=p[i].v){
                cnt+=p[i].x;
                pm-=p[i].v;
                tot++;
            }
        }
        if(cnt==ans)aaa++;
    }
    cout<<aaa<<'\n';
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    pw[0]=1;
    for(int i=1;i<maxn;i++){
        pw[i]=pw[i-1]*2%mod;
    }
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(1<=c&&c<=3){
            slv1();
        }
        else if(m==2*n-1||c==18){
            cout<<pw[n]<<'\n';
        }
        else if(m==2){
            sort(a+1,a+n+1);
            int aaa=pw[n];
            for(int i=n-1;a[i]*2>=a[n];i--){
                int l=1,r=i-1,ans=0;
                while(l<=r){
                    int mid=l+r>>1;
                    if(a[i]+a[mid]<a[n]){
                        l=mid+1;
                        ans=mid;
                    }
                    else r=mid-1;
                }
                aaa-=pw[ans-1];
                aaa=((aaa%mod)+mod)%mod;
            }
            cout<<aaa<<"\n";
        }
        else if(m==2*n-2){
            int aaa=pw[n];
            for(int i=1;i<=n;i++){
                v[i]=2;
            }
            for(int i=1;i<=n;i++){
                v[i]=1;
                int ans=0,mn=inf;
                for(int j=1;j<=n;j++){
                    p[j]={a[j]*2/v[j],a[j],v[j],j};
                    ans+=a[j];
                    mn=min(mn,a[j]);
                }
                sort(p+1,p+n+1,cmp);
                int pm=m,cnt=0;
                for(int j=1;j<=n;j++){
                    if(pm>=p[j].v){
                        cnt+=p[j].x;
                        pm-=p[j].v;
                    }
                }
                ans-=mn;
                // cout<<ans<<' '<<mn<<' '<<cnt<<'\n';
                if(max(ans,cnt)!=cnt)aaa--;
                v[i]=2;
            }
            cout<<aaa<<'\n';
        }
    }
}