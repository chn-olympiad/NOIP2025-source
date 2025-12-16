#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int V=2e9;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int n;
    ll m;
    cin>>n>>m;
    vector<int> x(n+2),y(n+2);
    int temp=V;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        y[i]+=x[i];
        temp=min(temp,y[i]);
    }
    sort(x.begin()+1,x.begin()+n+1);
    ll sum=0;
    ll ans=m/temp*2;
    for(int i=1;i<=n;i++){
        if(sum+x[i]<=m){
            sum+=x[i];
            ans=max(ans,i+(m-sum)/temp*2);
        }
    }
    cout<<ans<<"\n";
    return 0;
}