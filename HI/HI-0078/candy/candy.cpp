#include <iostream>
#include <algorithm>
#include <utility>
using namespace std;
const int N=1e+5+5;
const int INF=1e+9+5;
long long int n,m,ans;
pair<int,int> a[N],mins;
int main(void){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    mins.first=mins.second=INF;
    for(int i=0;i<n;i++){
        cin>>a[i].first>>a[i].second;
        if(a[i].first+a[i].second<mins.first+mins.second){
            mins=a[i];
        }
    }
    ans+=m/(mins.first+mins.second)*2;
    m-=(mins.first+mins.second)*ans/2;
    sort(a,a+n);
    int j=n;
    for(int i=0;i<n;i++){
        if(m>=a[i].first){
            ans++;
            m-=a[i].first;
        }
        else {
            j=i;
            break;
        }
    }
    long long int cnt=ans;
    bool now=1;
    for(int i=j;i<n;i++){
        if(m>=a[i].first){
            cnt++;
            m-=a[i].first;
        }
        else{
            cnt--;
            if(cnt<ans-2)break;
            if(now)m+=mins.second;
            else m+=mins.first;
            now=!now;
            i--;
        }
        // cout<<cnt<<endl;
        ans=max(ans,cnt);
    }
    // for(int i=0;i<n;i++){
    //     cout<<a[i].first<<' '<<a[i].second<<endl;
    // }
    // cout<<endl;
    // cout<<mins.first<<' '<<mins.second<<endl;
    // cout<<ans<<' '<<cnt<<endl;
    cout<<ans;
    return 0;
}