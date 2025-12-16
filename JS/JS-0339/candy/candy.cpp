#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,x[N],y[N],summin=1e10,num,ans=0,k;
priority_queue<ll,vector<ll>,greater<ll> > q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<summin){
            summin=x[i]+y[i];
            num=i;
        }
        else if(x[i]+y[i]==summin){
            if(x[i]<x[num]){
                num=i;
            }
        }
    }
    k=(x[num]+y[num])>>1;
    for(int i=1;i<=n;i++){
        if(x[i]<=k){
         //   cout<<x[i]<<" ";
            ans++;
            m-=x[i];
            swap(x[i],y[i]);
        }
        q.push(x[i]);
    }
    ans+=(ll)(m/(x[num]+y[num]))*2;
    for(int i=0;i<m/(x[num]+y[num]);i++){
  //      cout<<x[num]<<" "<<y[num]<<" ";
    }
    m=m%(x[num]+y[num]);
    while(!q.empty()&&m>0){
        ll p=q.top();
        q.pop();
        if(m>=p){
            ans++;
            m-=p;
           // cout<<p<<" ";
        }
        else{
            break;
        }
    }
  //  cout<<endl;
    cout<<m<<" "<<ans<<"\n";
    return 0;
}
