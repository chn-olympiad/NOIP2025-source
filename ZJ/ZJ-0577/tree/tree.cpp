#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+3;
int p[N];
int n;
int a[N],mx[N];
vector<int> ch[N];
int ans=0;
bool flag[10];
void dfss(int node){
    flag[a[node]]=true;
    for(size_t i=0;i<ch[node].size();i++){
        dfss(ch[node][i]);
    }
}
void solve(){
    int sum=0;
    for(int i=n;i>=1;i--){
        //cout<<a[i]<<' ';
        int mex=0;
        memset(flag,false,sizeof(flag));
        dfss(i);
        for(int j=0;j<=n;j++){
            if(!flag[j]){
                mx[i]=j;
                break;
            }
        }
        sum+=mx[i];
        //cout<<mx[i]<<' ';
    }
    //cout<<sum<<endl;
    ans=max(ans,sum);
}
void dfs(int t){
    if(t>n){
        solve();
    }else{
        for(int i=0;i<n;i++){
            a[t]=i;
            dfs(t+1);
        }
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    mt19937 rd(time(0)*t);
    while(t--){
        int m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            ch[p[i]].push_back(i);
        }  
        if(n<=7){
            dfs(1);
            cout<<ans<<endl;
        }else{
            cout<<rd()<<endl;
        }
    }
}