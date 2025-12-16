#include<bits/stdc++.h>
using namespace std;
#define N 998244353;

long long int ans,n,m;
vector<long long int> ls;
// long long int now[10001];

struct ff{
    long long int now;
    int t;
    int a;
    int aw;
}f[1001];
void make(){
    for(int i=0;i<n;i++){
        f[i].a=ls[i];
        f[i].aw=ls[i]/f[i].now;
        f[i].t=i;
    }
}
//chu shi
bool cs(ff a,ff b){
    return a.t<b.t;
}
bool cmp1(ff a,ff b){
    if(a.aw!=b.aw){
        return a.aw>b.aw;
    }else {
        return a.a>b.a;
    }
}
bool cmp2(ff a,ff b){
    if(a.a!=b.a){
        return a.a>b.a;
    }else {
        return a.aw>b.aw;
    }
}
//R的结果多少
long long int R(){
    //now money
    int nm=m;
    int ans=0;
    for(int i=0;i<=n;i++){
        if(f[i].now<=nm){
            nm-=f[i].now;
            ans+=f[i].a/2;
            // cout<<f[i].a<<" "<<nm<<" "<<f[i].now<<endl;
        }
    }
    return ans;
}

//最大
long long int maxx(){
    //now money
    int nm=m;
    int ans=0;
    for(int i=0;i<n;i++){
        if(f[i].now<=nm){
            nm-=f[i].now;
            ans+=f[i].a/2;
            // cout<<f[i].a<<" ";
        }
    }
    return ans;

}

void dfs(int t){
    if(t>=n){
        make();
        sort(f,f+n,cmp1);
        // for(int i=0;i<n;i++){
        //     cout<<f[i].a<<":"<<f[i].aw<<" ";
        // }cout<<endl;
        int r=R();
        sort(f,f+n,cs);
        sort(f,f+n,cmp2);
        // cout<<endl;
        // cout<<endl;
        // for(int i=0;i<n;i++){
        //     cout<<f[i].a<<" ";
        // }cout<<endl;
        int mm=maxx();
        // cout<<endl;
        ans=(ans+(r==mm))%N;
        // cout<<r<<" "<<mm<<endl;
        // for(int i=0;i<t;i++){
        //     cout<<f[i].now<<" ";
        // }cout<<endl;
        return ;
    }
    f[t].now=1;
    dfs(t+1);
    f[t].now=2;
    dfs(t+1);
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        ls.clear();
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            ls.push_back(a*2);
        }
        dfs(0);
        cout<<ans<<endl;
    }

return 0;
}