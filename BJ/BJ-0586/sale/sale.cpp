#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
#define int long long
const int N=5e3+5;
const int INF=998244353;
int a[N],dp[N][N],n,m,v[N],ans;
struct node{
    int yuan,xian;
    double zhe;
}b[N];

bool cmp(node x,node y){
    if(x.zhe!=y.zhe) return x.zhe>y.zhe;
    return x.yuan>y.yuan;
}

void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                dp[i][j]=dp[i-1][j];
                if(j>=v[i]) dp[i][j]=max(dp[i][j],dp[i-1][j-v[i]]+a[i]);
            }
        }
        for(int i=1;i<=n;i++){
            b[i]={a[i],v[i],a[i]/1.0/v[i]};
        }
        sort(b+1,b+n+1,cmp);
        int cur=m,cnt=0;
        for(int i=1;i<=n;i++){
            if(cur>=b[i].xian){
                cur-=b[i].xian;
                cnt+=b[i].yuan;
            }
        }
        if(dp[n][m]==cnt) ans++;
        return ;
    }
    for(int i=1;i<=2;i++){
        v[x]=i;
        dfs(x+1);
    }
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,t;
    cin>>C>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(C==16 || C==18){
            ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2%INF;
            }
        }
        else if(C==17){
            ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2%INF;
            }
            for(int i=1;i<=n;i++){
                int cnt3=0,cur3=0;
                for(int j=1;j<=n;j++){
                    b[j]={a[j],2,a[j]/2.0};
                    if(i==j){
                        b[j]={a[j],1,1.0*a[j]};
                        cnt3+=a[j];
                    }
                }
                sort(b+1,b+n+1,cmp);
                int cnt1=0,cur=m,cnt2=0,cur2=0;
                for(int j=1;j<=n;j++){
                    if(cur>=b[j].xian){
                        cur-=b[j].xian;
                        cnt1+=b[j].yuan;
                    }
                }
                for(int j=1;j<=n;j++){
                    if(b[j].xian!=1 && cur2<m){
                        cnt2+=b[j].yuan;
                        cur2+=2;
                    }
                    else if(b[j].xian!=1 && cur3<m-1){
                        cnt3+=b[j].yuan;
                        cur3+=2;
                    }
                }
                if(max(cnt2,cnt3)!=cnt1) ans--;
            }
        }
        else dfs(1);
        cout<<(ans%INF+INF)%INF<<'\n';
        ans=0;
    }
    return 0;
}
