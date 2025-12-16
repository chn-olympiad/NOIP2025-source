#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
const int N=5e4+5;
vector<pair<ll,ll> > nums[N];
ll n,a[N],q,L,R,s[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>L>>R;
        priority_queue<pair<ll,ll> > pq;
        for(int l=1;l<=n;l++){
            nums[l].clear();
            ll rmin=l+L-1;
            ll rmax=min(n,l+R-1);
            for(ll r=rmin;r<=rmax;r++){
                nums[l].push_back(make_pair(s[r]-s[l-1],r));
            }
        }
        ull sum=0;
        for(int j=1;j<=n;j++){
            while(!pq.empty()&&pq.top().second<j){
                pq.pop();
            }
            for(auto k:nums[j])pq.push(k);
            sum=sum^(j*(pq.top().first));
        }
        cout<<sum<<"\n";
    }
    return 0;
}