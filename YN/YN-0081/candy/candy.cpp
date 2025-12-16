#include <bits/stdc++.h>
#define IOS ios::sync_with_stdio(0);cin.tie(nullptr);cout.tie(nullptr);
using namespace std;
using ll=long long;
using ld=long double;
ll n,m;
bool qubie;//difference
int value[100002][2],sum[100002];
int sum_min=2e9+2,ids_min;
map<int,int> mp;
int main()
{
    IOS
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    for(int i=1; i<=n; i++){
        cin>>value[i][0]>>value[i][1];
        mp[value[i][0]]++;
        sum[i]=value[i][0]+value[i][1];
        if(sum_min>sum[i]) {
            sum_min=sum[i];
            ids_min=i;
        }
        if(qubie) continue;
        else{
            qubie=(value[i][0]!=value[i][1]);
        }
    }
    if(!qubie){
        ll ans=m/(sum_min/2);
        cout<<ans<<"\n";
        return 0;
    }else{
        int cnt=0;
        cnt+=(2*(m/sum[ids_min]));
        m-=(sum[ids_min]*(m/sum[ids_min]));
      /*
        for(int i=1; i<=n; i++){
            if(i==ids_min) continue;
            if(m==0) break;
            if(value[i][0]<=m){
                m-=value[i][0];
                cnt++;
            }
        }
        */
        for(pair<int,int> ys:mp){
            if(m<=0) break;
            while(ys.second){
                m-=ys.first;
                cnt++;
                ys.second--;
                if(m<=0) break;
            }
        }
        cout<<cnt<<"\n";
    }

    return 0;
}
