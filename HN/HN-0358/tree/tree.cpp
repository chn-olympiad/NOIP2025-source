#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace FileIO{
    void Test(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen("test.out","w",stdout);
    }
    void File(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen((s+".out").c_str(),"w",stdout);
    }
}
const int MAXN=5e3+5;
int n,m;
vector<int> son[MAXN];
int col[MAXN];
int ans;
int sum;
set<int> st[MAXN];
void Check(int now){
    st[now].clear();
    st[now].insert(col[now]);
    for(int i:son[now]){
        Check(i);
        for(int j:st[i]){
            st[now].insert(j);
        }
    }
    for(int i=0;i<=n;i++){
        if(st[now].find(i)==st[now].end()){
            sum+=i;
            break;
        }
    }
}
void DFS(int now){
    if(now==n+1){
        Check(1);
        ans=max(ans,sum);
        sum=0;
        return ;
    }
    for(int i=0;i<n;i++){
        col[now]=i;
        DFS(now+1);
    }
}
void Work(){
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int fa;
        cin>>fa;
        son[fa].push_back(i);
    }
    DFS(1);
    cout<<ans<<'\n';
    for(int i=1;i<=n;i++){
        son[i].clear();
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    // FileIO::Test("");
    FileIO::Test("tree");
    int t=1;
    cin>>t;
    // t=1;
    while(t--){
        Work();
    }
    return 0;
}
/*
0 1 
5 5
376743041 374139945 299905887 237451338 139291703


Debug:
(376743041,1)
(374139945,1)
(299905887,1)
(139291703,1)
(237451338,2)

tans:1190080576 ans:1288240211
WA!
Debug:
(376743041,1)
(237451338,1)
(374139945,2)
(299905887,2)
(139291703,2)

tans:988334324 ans:1050788873
WA!
Debug:
(374139945,1)
(237451338,1)
(376743041,2)
(299905887,2)
(139291703,2)

tans:988334324 ans:1050788873
WA!
Debug:
(299905887,1)
(237451338,1)
(376743041,2)
(374139945,2)
(139291703,2)

tans:914100266 ans:1050788873
WA!
*/