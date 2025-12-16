#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
int T;
int n,m;
vector<int> son[N];
vector<int> leave;
int p[N];
bool st[N];
int w[N];
int ans;
bool have[N];
void add(int a,int b){
    son[a].push_back(b);
}
void bfs(){
    queue<int> q;
    for(auto i:leave) q.push(i);
    while(!q.empty()){
        int t=q.front();
        q.pop();
        if(w[t]!=0) ans-=(w[t]+1);
        for(auto i:son[t]) w[t]=max(w[i]+1,w[t]);
        //cout<<t<<" "<<w[t]<<endl;
        ans+=w[t]+1;
        if(t!=1) q.push(p[t]);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        scanf("%lld%lld",&n,&m);
        ans=0;
        for(int i=1;i<=n;i++) son[i].clear();
        leave.clear();
        for(int i=1;i<=n;i++) st[i]=false;
        for(int i=1;i<=n;i++) w[i]=0;
        for(int i=2;i<=n;i++){
            scanf("%lld",&p[i]);
            add(p[i],i);
        }
        for(int i=1;i<=n;i++)
            if(son[i].size()==0 && !st[p[i]]){
                leave.push_back(p[i]);
                st[p[i]]=true;
                //cout<<p[i]<<" ";
            }
        for(auto i:leave){
            int now=0;
            for(int i=1;i<=n+5;i++) have[i]=false;
            for(auto j:son[i])
                if(w[j]!=0) have[w[j]]=true;
            for(auto j:son[i]){
                if(w[j]==0 && !st[j]){
                    while(have[now]) now++;
                    w[j]=now;
                    //cout<<j<<" "<<w[j]<<endl;
                    if(w[j]==0) ans++;
                    now++;
                }
            }
        }
        bfs();
        printf("%lld\n",ans);
    }
    return 0;
}
