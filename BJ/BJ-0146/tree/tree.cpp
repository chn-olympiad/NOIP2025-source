#include<iostream>
#include<cstring>
using namespace std;
const int MAXN=8e3+10;
int t;
int n,m,f[MAXN];
int ans;
int col[15];
bool flag[15][15];
double tm;
void Check(){
    int cnt=0;
    memset(flag,0,sizeof(flag));
    for(int i=n;i;i--){
        flag[i][col[i]]=1;
        for(int j=0;j<=n;j++){
            if(!flag[i][j]){
                cnt+=j;
                break;
            }
        }
        for(int j=0;j<=n;j++){
            if(flag[i][j]){
                flag[f[i]][j]=1;
            }
        }
    }
    if(cnt>ans){
        ans=cnt;
    }
}
void Dfs(int x){
    if(x>n){
        Check();
        return;
    }
    if(1.0*clock()/CLOCKS_PER_SEC-tm>(2.0/t)*0.9){
        return;
    }
    for(int i=0;i<n;i++){
        col[x]=i;
        Dfs(x+1);
    }
}
void Work(){
    tm=1.0*clock()/CLOCKS_PER_SEC;
    for(int i=2;i<=n;i++) cin>>f[i];
    ans=0;
    Dfs(1);
    cout<<ans<<endl;
}
void Work2(){
    cout<<n<<endl;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>m;
        Work();
    }
    return 0;
}