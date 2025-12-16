#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
const int N=1e5+10;
pii p[N];
int n,m,res;
bool flag_A,flag_B;
bool cmp_A(pii a,pii b){
    return a.x<b.x;
}
bool cmp_B(pii a,pii b){
    return a.x+a.y<b.x+b.y;
}
void dfs(int dep,int k,int sum,int cnt){
    // cout<<"dep: "<<dep<<" k: "<<k<<" sum: "<<sum<<" cnt: "<<cnt<<"\n";
    if(sum>m){
        res=max(res,cnt-1);
        return;
    }
    if(k%2) dfs(dep,k^1,sum+p[dep].x,cnt+1);
    else dfs(dep,k^1,sum+p[dep].y,cnt+1);
    if(dep<n) dfs(dep+1,1,sum,cnt);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    flag_A=true;
    flag_B=true;
    for(int i=1;i<=n;i++){
        cin>>p[i].x>>p[i].y;
        if(p[i].x!=p[i].y) flag_A=false;
        if(p[i].x<p[i].y) flag_B=false;
    }
    if(flag_A){
        sort(p+1,p+n+1,cmp_A);
        res=(long long)(m/p[1].x);
        cout<<res<<"\n";
        return 0;
    }
    if(flag_B){
        sort(p+1,p+n+1,cmp_B);
        res=(long long)(m/(p[1].x+p[1].y))*2;
        int k=m%(p[1].x+p[1].y);
        if(k>0&&k>p[1].x) res++;
        cout<<res<<"\n";
        return 0;
    }
    dfs(1,1,0,0);
    cout<<res<<"\n";
    return 0;
}