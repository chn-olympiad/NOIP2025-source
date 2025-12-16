#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=1e5+10;
int n,mi=INT_MAX;
int m,ans;
vector<int>v;
int work(int m){
    int cnt=0;
    for(auto x:v){
        if(m>=x){
            m-=x;
            cnt++;
        }
        else break;
    }
    return cnt;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1,x,y;i<=n;i++){
        cin>>x>>y;
        mi=min(mi,x+y);
        v.push_back(x);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<=min(m/mi,100ll);i++){
        ans=max(ans,work(m%mi+i*mi)+(m/mi-i)*2);
    }
    cout<<ans;
    return 0;
}
