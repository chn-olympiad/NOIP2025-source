#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
typedef long long ll;
struct node{
    ll id,val;
    bool operator <(const node &oth)const{
        return val>oth.val;
    }
};
ll n,m,a[N],ans,x[N],y[N];
bool v[N];
priority_queue<node>pq2;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        pq2.push({i,x[i]+y[i]});
    }
    sort(x+1,x+1+n);
    ll va=pq2.top().val,t=pq2.top().id;
    v[t]=1;
    for(int i=1;i<=n;i++){
        if(v[i])continue;
        if(m<va)break;
        for(int j=i+1;j<=n;j++){
            if(v[j])continue;
            if(m<va)break;
            if(x[i]+x[j]>=va)break;
            ans+=2;
            m-=(x[i]+x[j]);
            v[i]=1;v[j]=1;
            break;
        }
    }
    ans+=(m/va)*2;
    m%=va;
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            if(v[j]){
                if(m>=y[j]){
                    ans++;
                    v[j]=0;
                    m-=y[j];
                }
                continue;
            }
            if(m<x[j])break;
            m-=x[j];
            ans++;
        }
    }
    cout<<ans<<'\n';
    return 0;
}