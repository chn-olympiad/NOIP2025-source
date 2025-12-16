#include<bits/stdc++.h>
using namespace std;
const int N=8005;
vector<int> v[N];
int a[N],ans1;
int dp3(int rt){
    if(v[rt].size()==0){
        ans1++;
        return 1;
    }
    int res=0;
    bool fl=0;
    for(int i=0;i<v[rt].size();i++){
        int to=v[rt][i];
        if(v[to].size()!=0){
            fl=1;
            break;
        }
    }
    if(!fl){
        ans1+=v[rt].size()+1+1;
        return v[rt].size()+1;
    }
    int maxi=INT_MIN;
    for(int i=0;i<v[rt].size();i++){
        int to=v[rt][i];
        if(v[to].size()==0){
            res++;
        }
        else{
            maxi=max(maxi,dp3(v[rt][i]));
        }
    }
    ans1=ans1+maxi+1+res;
    return maxi+1+res;
}
int ans,siz[N],f[N];
int dp1(int rt){
    if(v[rt].size()==0){
        siz[rt]=1;
        return 1;
    }
    for(int i=0;i<v[rt].size();i++){
        siz[rt]+=dp1(v[rt][i]);
    }
    siz[rt]++;
    return siz[rt];
}
int dp(int rt){
    if(v[rt].size()==0){
        f[rt]=1;
        return 1;
    }
    int maxi=INT_MIN,maxw;
    for(int i=0;i<v[rt].size();i++){
        int to=v[rt][i];
        int p=dp(to);
        if(p>maxi){
            maxi=p;
            maxw=to;
        }
    }
    f[rt]=f[rt]+f[maxw]+siz[rt]-siz[maxw];
    return f[rt];
}
void dp2(int rt){
    if(v[rt].size()==0){
        return;
    }
    int maxi=INT_MIN,maxw;
    for(int i=0;i<v[rt].size();i++){
        int to=v[rt][i];
        if(f[to]>maxi){
            maxi=f[to];
            maxw=to;
        }
    }
    ans+=maxi;
    dp2(maxw);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        int n,m,t;
        cin>>n>>m;
        ans=0;
        ans1=0;
        memset(f,0,sizeof(f));
        memset(siz,0,sizeof(siz));
        for(int i=1;i<=n;i++){
            v[i].clear();
        }
        for(int i=2;i<=n;i++){
            cin>>t;
            v[t].push_back(i);
        }
        dp3(1);
        dp1(1);
        dp(1);
        dp2(1);
        cout<<max(f[1]+ans,ans1)<<endl;
    }
}
