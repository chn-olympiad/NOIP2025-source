#include<bits/stdc++.h>
#define ll long long
#define N 100005
#define int long long
using namespace std;
pair<int,int> values[N];
int n;
ll m,Ans,ret,sum,pre[N];
inline bool cmp(pair<int,int>x,pair<int,int>y){
    return x.first+x.second<y.first+y.second;
}
signed main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>values[i].first>>values[i].second;
        pre[i]=values[i].first;
    }sort(values+1,values+1+n,cmp);
    ret=values[1].first+values[1].second;
    sort(pre+1,pre+1+n);
    Ans=m*1ll/ret*2;
    for(int i=1;i<=n;i++){
        pre[i]+=pre[i-1];
        if(m>=pre[i]){
            Ans=max(Ans,1ll*(m-pre[i])/ret*2+i);
        }
    }cout<<Ans;
}
