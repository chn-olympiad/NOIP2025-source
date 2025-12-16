/*
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n, m;
pair<ll, ll> a[100010];
bool cmp(pair<ll, ll> x, pair<ll, ll> y){
    return x.first<y.first;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    pair<ll, ll> mi;
    mi={10000000000, 10000000000};
    for(int i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
        if(a[i].first+a[i].second<mi.first+mi.second){
            mi=a[i];
        }
    }
    ll ans=m/(mi.first+mi.second)*2;
    m%=mi.first+mi.second;
    sort(a+1, a+n+1, cmp);
    for(int i=1;i<=n, m>=a[i].first;i++){
        ans++;
        m-=a[i].first;
    }
    cout<<ans;
    return 0;
}

#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n, m;
pair<ll, ll> a[200010];
bool cmp(pair<ll, ll> x, pair<ll, ll> y){
    return (double)x.first/x.second<(double)y.first/y.second;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        ll xx, yy;
        cin>>xx>>yy;
        a[i*2-1]={xx, 1};
        a[i*2]={xx+yy, 2};
    }
    sort(a+1, a+n*2+1, cmp);
    ll ans=0;
    for(int i=1;i<=n*2;i++){
        if(a[i].second==1&&m>=a[i].first){
            ans++;
            m-=a[i].first;
        }else if(m>=a[i].first){
            ans+=m/a[i].first*2;
            m%=a[i].first;
        }
    }
    cout<<ans;
    return 0;
}
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n, m;
pair<ll, ll> aa[200010];
pair<ll, ll> a[100010];
bool cmp2(pair<ll, ll> x, pair<ll, ll> y){
    return (double)x.first/x.second<(double)y.first/y.second;
}
bool cmp1(pair<ll, ll> x, pair<ll, ll> y){
    return x.first<y.first;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    ll mm=m;
    //V1
    pair<ll, ll> mi;
    mi={10000000000, 10000000000};
    for(int i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
        if(a[i].first+a[i].second<mi.first+mi.second){
            mi=a[i];
        }
    }
    ll ans1=m/(mi.first+mi.second)*2;
    m%=mi.first+mi.second;
    sort(a+1, a+n+1, cmp1);
    for(int i=1;i<=n, m>=a[i].first;i++){
        ans1++;
        m-=a[i].first;
    }
    //V2
    for(int i=1;i<=n;i++){
        aa[i*2-1]={a[i].first, 1};
        aa[i*2]={a[i].first+a[i].second, 2};
    }
    sort(aa+1, aa+n*2+1, cmp2);
    ll ans2=0;
    for(int i=1;i<=n*2;i++){
        if(aa[i].second==1&&mm>=aa[i].first){
            ans2++;
            mm-=aa[i].first;
        }else if(mm>=aa[i].first){
            ans2+=mm/aa[i].first*2;
            mm%=aa[i].first;
        }
    }
    cout<<max(ans1, ans2);
    return 0;
}