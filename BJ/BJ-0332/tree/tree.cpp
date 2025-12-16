#include<bits/stdc++.h>
#define ll long long
#define lson pos<<1
#define rson pos<<1|1
using namespace std;
const int maxn=1e5+10;
const ll mod=998244353;
const ll inf=1e15;
ll n,m,t,fa[maxn],in[maxn],cnt[maxn],num[maxn];
vector<int> q[maxn];

struct node{
    int dep,id;
}a[maxn];

void dfs(int pos){
    a[pos].dep=a[fa[pos]].dep+1;

    int siz=q[pos].size();
    for(int i=0;i<siz;i++){
        int v=q[pos][i];
        dfs(v);
    }
}

bool cmp(node a,node b){
    if(a.dep==b.dep) return q[a.id].size()>q[b.id].size();
return a.dep>b.dep;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    scanf("%lld",&t);


    while(t--){
        scanf("%lld%lld",&n,&m);

        for(int i=1;i<=n;i++) q[i].clear(),cnt[i]=0;
        for(int i=2;i<=n;i++) scanf("%lld",&fa[i]),a[i].id=i,q[fa[i]].push_back(i);
        fa[1]=1;
        a[1].dep=a[1].id=1;

        dfs(1);

        sort(a+1,a+1+n,cmp);
       // cout,<<1<<endl;
        for(int i=1;i<=n;i++){
            num[i]=0;
            if(cnt[a[i].id]) num[i]=cnt[a[i].id];
            if(cnt[fa[a[i].id]]) num[i]=max(num[i],cnt[fa[a[i].id]]);
            cnt[fa[a[i].id]]=num[i]+1;
        }

        ll ans=0;
        for(int i=1;i<=n;i++){
           //     cout<<num[i]<<" "<<cnt[a[i].id]<<" "<<a[i].id<<endl;
            if(num[i]==cnt[a[i].id]) ans+=num[i]+1;
            else ans+=cnt[a[i].id];
        }
        printf("%lld\n",ans);
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
