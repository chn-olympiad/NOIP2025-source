#include<bits/stdc++.h>
using namespace std;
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
int n,m,a[MAXN];
int c;
int w[MAXN];
pair<double,int> b[MAXN];
int ans;
void Check(){
    for(int i=1;i<=n;i++){
        b[i]={1.0*a[i]/w[i],a[i]};
    }
    sort(b+1,b+n+1,greater<pair<double,int>>());
    
    long long tans=0;
    int num=m;
    for(int i=1;i<=n;i++){
        if(num>=b[i].second/b[i].first){
            num-=b[i].second/b[i].first;
            tans+=b[i].second;
        }
    }
    vector<int> b1,b2;
    long long ans=0;
    num=m;
    for(int i=1;i<=n;i++){
        if(b[i].second/b[i].first==1){
            b1.push_back(b[i].second);
        }
        else{
            b2.push_back(b[i].second);
        }
    }
    sort(b1.begin(),b1.end(),greater<int>());
    int id=0;
    if(m&1&&b1.size()) ans+=b1[0],id=1,num--;
    for(;id<b1.size();id+=2){
        int pack=b1[id];
        if(id+1<b1.size()) pack+=b1[id+1];
        b2.push_back(pack);
    }
    sort(b2.begin(),b2.end(),greater<int>());
    for(int i=0;i<b2.size();i++){
        if(num>=2){
            num-=2;
            ans+=b2[i];
        }
    }
    if(tans==ans){
        // printf("OK!\n");
        ::ans++;
    }
    else{
        printf("Debug:\n");
        for(int i=1;i<=n;i++){
            printf("(%d,%.0lf)\n",b[i].second,b[i].second/b[i].first);
        }
        printf("\n");
        printf("tans:%lld ans:%lld\n",tans,ans);
        printf("WA!\n");
    }
}
void DFS(int now){
    if(now==n+1){
        Check();
        return ;
    }
    w[now]=1;
    DFS(now+1);
    w[now]=2;
    DFS(now+1);
}
void Work(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1,greater<int>());
    DFS(1);
    cout<<ans<<'\n';
    ans=0;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    // FileIO::Test("sale/sale2");
    int t=1;
    cin>>c>>t;
    // t=1;
    while(t--){
        Work();
    }
    return 0;
}
/*
1 1000000000000000000
1 1
*/