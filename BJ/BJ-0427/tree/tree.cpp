#include<iostream>
#include<vector>

using namespace std;

const int NR=8100;

vector<int> a[NR];

int num[NR];
int n,m;
int ans=0,sum;
int lb[40];
int s[NR];

int lbc(int x){
    return lower_bound(lb,lb+31,(~x)&-(~x))-lb;
}

int df(int u){
    int tmp=0;
    for(auto v:a[u]){
        tmp|=df(v);
    }
    int now=tmp|(1<<num[u]);
    sum+=lbc(now);
    return now;
}

void dfs(int step){
    if(step>n){
        sum=0;
        df(1);
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<n;i++){
        num[step]=i;
        dfs(step+1);
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    for(int i=0;i<=30;i++){
        lb[i]=1<<i;
    }
    int T;
    cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i=1;i<=n;i++)a[i].clear();
        for(int i=2;i<=n;i++){
            int fa;
            cin >> fa;
            a[fa].push_back(i);
        }
        ans=0;
        dfs(1);
        cout << ans << endl;
    }
}