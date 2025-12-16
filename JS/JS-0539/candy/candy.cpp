#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+5;
int candy[N][2];
int n,m;

struct nod{
    int val,bh;
    bool xy;
    friend bool operator < (nod a,nod b){
        return a.val>b.val;
    }
};

void solve1(){//try my solution
    vector<int> he(n+1);
    vector<int> fir(n+1);
    priority_queue<nod> pq;
    for(int i=1;i<=n;i++){
        he[i]=candy[i][0]+candy[i][1];
        pq.push({candy[i][0],i,0});
    }
    sort(he.begin(),he.end());
    int ans=0;
    ans+=(m/he[1])*2;
    m=m%he[1];
    while(m>=pq.top().val){
        auto now=pq.top();
        pq.pop();
        ans++;
        m-=now.val;
        now.val=candy[now.bh][!now.xy];
        pq.push(now);
    }
    cout<<ans<<endl;
}

vector<bool> js(N);

int dfs(int mon,int gs,int n){//voilent
    int ans=gs;
    for(int i=1;i<=n;i++){
        if(mon>=candy[i][js[i]]){
            int ls=candy[i][js[i]];
            js[i]=!js[i];
            ans=max(ans,dfs(mon-ls,gs+1,n));
            js[i]=!js[i];
        }
    }
    return ans;
}
void voilent(){
    cout<<dfs(m,0,n)<<endl;;
}

int qwq(int mon,int p){
    int num=mon/(candy[p][0]+candy[p][1]);
    num*=2;
    mon=mon%(candy[p][0]+candy[p][1]);
    if(mon>=candy[p][0]){
        num++;
    }
    return num;
}

void solve2(){//dp
    vector<vector<int> > dp(n+1,vector<int>(m+1));
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=dp[i-1][j];
            for(int k=0;k<=j;k++){
                dp[i][j]=max(dp[i][j],dp[i-1][k]+qwq(j-k,i));
            }
        }
    }
    cout<<dp[n][m]<<endl;
}

signed main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>candy[i][0]>>candy[i][1];
    }
    if(n<1e3){
        solve2();
    }else{
        solve1();
    }
    return 0;
}
