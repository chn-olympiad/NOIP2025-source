#include<bits/stdc++.h>
#define int long long
const int N=1e5+5;
int n,len;
struct node{ int x,y,id; }a[N],b[N];
long long m,ans;
namespace N_M_100{
    bool chk(){ return n<=100&&m<=100; }
    int dp[105][105];
    void work(){
        for(int i=1;i<=n;i++) for(int j=0;j<=m;j++){
            if(dp[i][j]<dp[i-1][j]) dp[i][j]=dp[i-1][j];
            int sum=0;
            for(int k=1;;k++){
                sum+=(k&1)?a[i].x:a[i].y;
                if(j+sum>m) break;
                if(dp[i][j+sum]<dp[i-1][j]+k){
                    dp[i][j+sum]=dp[i-1][j]+k;
                }
            }
        }
        std::cout<<*std::max_element(dp[n],dp[n]+m+1);
    }
}
namespace A{
    bool chk(){
        for(int i=1;i<=n;i++) if(a[i].x!=a[i].y) return false;
        return true;
    }
    void work(){
        std::sort(a+1,a+n+1,[](const node &a,const node &b){ return a.x<b.x; });
        std::cout<<m/a[1].x;
    }
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    std::ios::sync_with_stdio(false),std::cin.tie(nullptr),std::cout.tie(nullptr);
    std::cin>>n>>m;
    int mn=INT_MAX;
    for(int i=1;i<=n;i++) std::cin>>a[i].x>>a[i].y,a[i].id=i,mn=std::min(mn,a[i].x+a[i].y);
    if(N_M_100::chk()) N_M_100::work();
    else if(A::chk()) A::work();
    else{
        std::sort(a+1,a+n+1,[](const node &a,const node &b){ return a.x<b.x; });
        for(int i=1;i<=n;i++){
            if(a[i].x*2>mn) break;
            if(m<a[i].x) break;
            b[++len]=a[i];
            m-=a[i].x,ans++,std::swap(a[i].x,a[i].y);
        }
        int pos=0;
        for(int i=1;i<=n;i++){
            if(!pos||a[pos].x+a[pos].y>a[i].x+a[i].y) pos=i;
            else if(a[pos].x+a[pos].y==a[i].x+a[i].y&&a[pos].x>a[i].x) pos=i;
        }
        long long cnt=m/(a[pos].x+a[pos].y);
        m-=cnt*(a[pos].x+a[pos].y),ans+=cnt*2;
        if(a[pos].x<a[pos].y) ans--,m+=a[pos].y,std::swap(a[pos].x,a[pos].y);
        long long sum=m,res=ans,rec=0,lv=0;
        for(int i=len;i>=1;i--) if(b[i].id!=a[pos].id){
            sum+=b[i].x;
            long long cnt=sum/(a[pos].x+a[pos].y);
            if(res<ans-(len-i+1)+cnt*2){
                res=ans-(len-i+1)+cnt*2;
                lv=sum-cnt*(a[pos].x+a[pos].y);
                rec=i;
            }
        }
        if(ans<res){
            ans=res;
            m=lv;
            for(int i=rec;i<=len;i++) std::swap(a[i].x,a[i].y);
        }
        std::sort(a+1,a+n+1,[](const node &a,const node &b){ return a.x<b.x; });
        for(int i=1;i<=n;i++){
            if(m<a[i].x) break;
            m-=a[i].x,ans++;
        }
        std::cout<<ans;
    }
    
    return 0;
}

