#include<bits/stdc++.h>
using namespace std;
#define ll  long long
const ll INF = 1e9 + 7;
struct FIO{
    FIO(){
        ios::sync_with_stdio(0);
        cin.tie(0);
    }
}fio;
ll min(ll a,ll b){return (a<b)?a:b;}
ll n,m,ta,ti;
vector<ll> x,y;
ll solve(ll w){
    ll ans=0,tx=INF;
    vector<ll> ku;
    for(ll i=1;i<=n;i++){
    	if(i!=ti){
    		if(2*x[i]<=ta){
           		ku.push_back(x[i]);
        	} 
        	else{
            	tx=min(tx,x[i]);
        	}
		}
    }
    sort(ku.begin(),ku.end());
    for(ll i=0;i<ku.size()&& w>0;i++){
        w = w-ku[i];ans++; 
    }
    ans+= (w/ta) * 2;
    w = w%ta;
    if(w>=tx) ans++;
    return ans;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    x.resize(n+1);
    y.resize(n+1); 
    cin>>x[1]>>y[1];
    ta=x[1]+y[1];
    ti=1;
    for(ll i=2;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<ta){
            ta=x[i]+y[i];
            ti=i;
        }
        if(x[i]+y[i]==ta && x[i]<x[ti]){
            ta=x[i]+y[i];
            ti=i;
        }
    }
    ll ans=max(solve(m),solve(m-x[ti])+1);
    cout<<ans<<'\n';
    return 0;
}
