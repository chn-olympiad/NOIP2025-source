#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr(i,s,e) for(int i=s;i<=e;i++)
#define dfr(i,s,e) for(int i=s;i>=e;i--)
int x[100010],y[100010];
int np[100010];
pair<int,int> vec[100010];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin >> n >> m;
   // vector<pair<int,int> > vec;
    fr(i,1,n)cin >> x[i] >> y[i];
    int mind=0x3f3f3f3f3f3f3f3fll;
    fr(i,1,n){
        mind=min(mind,(x[i]+y[i]));
        //if(x[i]<=133)cout << x[i]<< " " << y[i] << endl;
        //if(x[i]+y[i]<=300)cout << x[i] << " " << y[i] << endl;
        vec[i]={x[i],i};
        np[i]=1;
    }
    sort(vec+1,vec+n+1);
    int ans=0;
    int ct=m/mind;
    ans+=ct*2;
    m-=ct*mind;
    for(int i=1;i+1<=n;i+=2){
        if(vec[i].first+vec[i+1].first>mind)break;
        if(vec[i].first<=m){
            ans++,m-=vec[i].first,np[vec[i].second]=2;
            i--;
            continue;
        }
        if(vec[i].first+vec[i+1].first<=m){
            np[vec[i].second]=np[vec[i+1].second]=2,m-=vec[i].first+vec[i+1].first;
            ans+=2;
        }
        else{
            if(ct==0)break;
            np[vec[i].second]=np[vec[i+1].second]=2,m+=mind,m-=vec[i].first+vec[i+1].first;
            ct--;
        }
    }
    vector<int> vc2;
    fr(i,1,n){
        if(np[i]==1)vc2.push_back(x[i]);
        else vc2.push_back(y[i]);
    }
    sort(vc2.begin(),vc2.end());
    for(auto x:vc2){
        if(m<x)break;
        ans++,m-=x;
    }
    cout <<ans << endl;
    return 0;
}
