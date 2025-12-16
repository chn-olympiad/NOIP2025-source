#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<vector>
using namespace std;

int n;
int mx=-1;
int nx;
long long m;
long long mp=2e9+5;
long long ans=0;

vector<int> f;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    while(n--){
        int x,y;
        cin>>x>>y;
        long long p=x+y;
        if(p<mp){
            mp=p;
            mx=x;
        }
        else if(p==mp)mx=max(mx,x);
        f.push_back(x);
    }
    sort(f.begin(),f.end());
    f.push_back(0);
    for(int i=0;i<f.size()-1;i++){
        if(f[i]+f[i+1]>=mp){
            nx=f[i];
            break;
        }
        if(m>=f[i]){
            m-=f[i];
            ans++;
        }
    }
    ans+=m/mp*2;
    m=m%mp;
    if(m>=nx){
        m-=nx;
        ans++;
    }
    cout<<ans;
    return 0;
}
