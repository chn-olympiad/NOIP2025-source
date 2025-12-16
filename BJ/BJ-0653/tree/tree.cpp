/*
  ___
 /   \  This is a Sugar Bean.
 \___/  Sugar Bean don't judge your flaws.
May the God of Sugar Bean bless all OIers.
*/
#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define N 8005

LL read(){
    char ch=getchar();
    LL x=0;
    int p=1;
    while(ch<'0'||ch>'9'){
        if(ch=='-')p=-p;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9'){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*p;
}
void write(LL x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9)write(x/10);
    putchar('0'+x%10);
}

vector<LL>edge[N];
LL a[N],n,in[N],in2[N],fa[N],ans=0;
vector<LL>have[N];
void init(){
    for(LL i=0;i<N;i++)edge[i].clear(),have[i].clear();
    ans=0;
    memset(in,0,sizeof in);
}
void dfs(LL pos){
    if(pos>n){
        //for(LL i=1;i<=n;i++)printf("%lld ",a[i]);
        //printf("\n");
        for(LL i=1;i<=n;i++)in2[i]=in[i];
        queue<LL>q;
        for(LL i=1;i<=n;i++)
            if(!in2[i])
                q.push(i);
        for(LL i=1;i<=n;i++)have[i].clear();
        while(!q.empty()){
            LL tp=q.front();
            //printf("tp:%lld\n",tp);
            q.pop();
            if(!(--in2[fa[tp]]))q.push(fa[tp]);
            have[tp].push_back(a[tp]);
            //printf("sz:%lld\n\n",edge[tp].size());
            for(LL i=0;i<edge[tp].size();i++){
                LL v=edge[tp][i];
                for(LL j=0;j<have[v].size();j++){
                    have[tp].push_back(have[v][i]);
                }
            }
        }
        LL sum=0;
        /*
        for(LL i=1;i<=n;i++){
            printf("%lld : ",i);
            for(LL j=0;j<have[i].size();j++){
                printf("%lld ",have[i][j]);
            }
            printf("\n");
        }
        */
        for(LL i=1;i<=n;i++){
            sort(have[i].begin(),have[i].end());
            bool flag=0;
            for(LL j=0;j<have[i].size();j++){
                if(have[i][j]!=j){
                    sum+=j;
                    flag=1;
                    break;
                }
            }
            if(!flag)sum+=have[i].size();
        }
        ans=max(ans,sum);
        return ;
    }
    for(LL i=0;i<n;i++){
        a[pos]=i;
        dfs(pos+1);
    }
}
void solve(){
    init();
    LL x,m;
    scanf("%lld%lld",&n,&m);
    for(LL i=2;i<=n;i++){
        scanf("%lld",&x);
        fa[i]=x;
        edge[x].push_back(i);
        in[x]++;
    }
    dfs(1);
    printf("%lld\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    LL T;
    scanf("%lld",&T);
    while(T--){
        solve();
    }
    return 0;
}
