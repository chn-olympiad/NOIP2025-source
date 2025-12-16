#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
typedef long long ll;
int n,mn=INT_MAX,y,x[N];
ll m,ans,sum;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>x[i]>>y;
        mn=min(mn,x[i]+y);
    }sort(x+1,x+n+1);
    for(int i=0;i<=n;++i){
        sum+=x[i];
        if(sum>m)break;
        ans=max(ans,i+(m-sum)/mn*2);
    }cout<<ans;
    return 0;
}