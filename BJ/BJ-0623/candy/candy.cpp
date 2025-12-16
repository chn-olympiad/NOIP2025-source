#include<iostream>
#include<algorithm>
using namespace std;

#define ll long long
const int maxn=1e5+10; 
int n,xi[maxn],mn=2e9; ll m,ans;

int main(){
freopen("candy.in", "r", stdin);
freopen("candy.out", "w", stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int yi; cin>>xi[i]>>yi;
        mn=min(mn,xi[i]+yi);
    }
    sort(xi+1,xi+n+1);
    for(int i=0;i<=n;i++){
        m-=xi[i];
        if(m>=0)ans=max(ans,m/mn*2+i);
    }
    cout<<ans<<endl;
}