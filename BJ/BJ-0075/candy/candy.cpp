#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
pair<long long,long long>w[N];
long long n,minn=0x7fffffff,mf,mp,cnt;
long long m,ans,sum[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>w[i].first>>w[i].second;
        w[i].second+=w[i].first;
        if(minn>w[i].second){
            minn=w[i].second;
            mp=i;
            mf=w[i].first;
        }
    }
    w[mp].first=0x7fffffff;
    w[mp].second=0x7fffffff;
    sort(w+1,w+1+n);
    for(int i=1;i<n;i++)sum[i]=sum[i-1]+w[i].first;
    for(int i=0;i<n;i++){
        ans=max(ans,i+2*((m-sum[i])/minn)+(((m-sum[i])%minn>=mf)?1:0));
    }
    cout<<ans;
    return 0;
}