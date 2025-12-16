#include <bits/stdc++.h>
using namespace std;
pair<int,int>val[100005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    vector<int>ve;
    pair<int,int> mn={2000000001,0};
    for(int i=1;i<=n;i++){
        long long x,y;
        cin>>x>>y;
        val[i]={x,y};
        mn=min(mn,{x+y,i});
    }
    for(int i=1;i<=n;i++){
        if(i!=mn.second){
            ve.push_back(val[i].first);
        }
    }
    long long X=val[mn.second].first,Y=val[mn.second].second;
    sort(ve.begin(),ve.end());
    long long ans=0;
    // cerr<<X<<' '<<Y<<'\n';
    for(int i=0;i<=ve.size();i++){
        long long t=m/(X+Y);
        long long ret=m%(X+Y);
        ans=max(ans,t*2+(ret>=X)+i);
        if(i==ve.size())break;
        m-=ve[i];
        if(m<0)break;

    }
    cout<<ans<<'\n';
    return 0;
}
/*
firstly we can notice m is very big so anything about dp cannot be considered.
firstly lets think of the point that x=y,the answer is obviously choosing the cheapest one
and then if we choose to buy a candy two or more times,it should be cheaper,that is
we can only buy the cheapest candy twice or more,ans the other for only once or not
but that is still not easy
we can think of sort the others' price of choosing one candy,so we should choose a prefix
and then the problem become:
there's just one candy,and then we should choose some so that the total price is below x
which is easy to solve O(1)
*/