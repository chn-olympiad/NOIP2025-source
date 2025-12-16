#include<bits/stdc++.h>
using namespace std;
#define llg long long
#define usg unsigned
#define int long long
struct node{
    int x,y;
};
int n,m,ans;
int a[100005];
int mn=-1;
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        int x,y;
        cin>>x>>y;
        a[i]=x;
        if(mn==-1||x+y<mn)mn=x+y;
    }
    sort(a+1,a+1+n);
    ans=m/mn*2;
    for(int i=1;i<=n;++i){
        a[i]+=a[i-1];
        int tmp=i+(m-a[i])/mn*2;
        if(tmp>ans)ans=tmp;
    }
    cout<<ans<<"\n";
    return 0;
}
