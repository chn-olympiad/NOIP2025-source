#include <iostream>
#include <cstdlib>
#include <algorithm>
#include <vector>
#define int long long
#define MOD 998244353
using namespace std;

const int N=5005;

int n,m;
int arr[N];

int fpow[N],finv[N];
int mpow(int a,int k){
    int base=a,ret=1;
    while(k){
        if(k&1) ret=1ll*ret*base%MOD;
        base=1ll*base*base%MOD;
        k>>=1;
    }return ret;
}
int C(int n,int m){
    if(n<m) return 0;
    return 1ll*fpow[n]*finv[n-m]%MOD*finv[m]%MOD;
}

int mmax(int a,int b){return (a<b?b:a);}
int mmin(int a,int b){return (a<b?a:b);}

int ans;
int w[N];
bool vcmp(const int& a,const int& b){
    if(arr[a]*(3-w[a])!=arr[b]*(3-w[b])){
        return arr[a]*(3-w[a])>arr[b]*(3-w[b]);
    }else if(arr[a]!=arr[b]){
        return arr[a]>arr[b];
    }return a<b;
}
void dfs(int cur){
    if(cur>n){
        int opans=0;
        int cm=m;
        vector<int> u,v;
        for(int i=1;i<=n;++i){
            v.push_back(i);
        }sort(v.begin(),v.end(),vcmp);
        for(int i=0;i<n;++i){
            if(w[v[i]]>cm) continue;
            cm-=w[v[i]];
            opans+=arr[v[i]];
            //cout<<"---> "<<i<<' '<<v[i]<<'\n';
        }
        int cans=0;
        v.clear();
        u.push_back(1e15);v.push_back(1e15);
        for(int i=1;i<=n;++i){
            if(w[i]==1){
                u.push_back(arr[i]);
            }else{
                v.push_back(arr[i]);
            }
        }sort(u.begin(),u.end(),greater<int>());
        sort(v.begin(),v.end(),greater<int>());
        u[0]=v[0]=0;
        for(int i=1;i<v.size();++i) v[i]+=v[i-1];
        for(int i=0;i<u.size() && i<=m;++i){
            if(i) u[i]+=u[i-1];
            cans=mmax(cans,u[i]+v[mmin((m-i)/2,v.size()-1)]);
        }

        //for(int i=1;i<=n;++i){
        //    cout<<w[i]<<' ';
        //}cout<<"| "<<cans<<' '<<opans<<'\n';
        ans+=(cans==opans);
        return ;
    }w[cur]=1;
    dfs(cur+1);
    w[cur]=2;
    dfs(cur+1);
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fpow[0]=finv[0]=1;
    for(int i=1;i<N;++i){
        fpow[i]=1ll*fpow[i-1]*i%MOD;
        finv[i]=1ll*finv[i-1]*mpow(i,MOD-2)%MOD;
    }

    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;++i){
            cin>>arr[i];
        }
        if(m==2*n-1){
            int ans=1;
            for(int i=1;i<=n;++i){
                ans=2ll*ans%MOD;
            }cout<<ans<<'\n';
        }else{
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }
    }
    return 0;
}

