#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
long long ans;
vector<pair<int,int>> candy;
unordered_map<long long,long long> q;
bool cmp(pair<int,int>  x,pair<int,int>  y){
    int xx=x.first/x.second,yy=y.first/y.second;
    if(xx!=yy)return xx>yy;
    return x.first>y.first;
}
void dfs(int i,vector<pair<int,int>> a){
    if(i==n){
        long long sum=0;
        auto b=a;
        sort(b.begin(),b.end(),cmp);
        int c=m;
        for(int j=1;j<=n;j++) if(c>=b[j].second) c-=b[j].second,sum+=b[j].first;
        q[sum]++;
        ans=max(ans,sum);
        return;
    }
    a[i].second=1;
    dfs(i+1,a);
    a[i].second=2;
    dfs(i+1,a);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ans=0,candy.clear(),candy.resize(n+1,{0,3}),q.clear();
        for(int i=1;i<=n;i++) cin>>candy[i].first;
        dfs(1,candy);
        cout<<q[ans]<<endl;
    }
}