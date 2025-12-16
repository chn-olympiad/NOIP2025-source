#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll mm,m,a[10005][2];
bool id[100005];
ll min_two_candy=1e17;
ll dfs(ll ans,ll left_money){
    int k=1;
    ll min_candy=1e17;
    for(int i=1;i<=n;i++){
        if(a[i][id[i]]<min_candy){
            min_candy=a[i][id[i]];
            k=i;
        }
    }
    if(left_money<min_candy){
        return ans;
    }
    id[k]=!id[k];
    //cout<<k<<
    return dfs(ans+1,left_money-min_candy);;
}
ll planA(ll ans){
    for(int i=1;i<=n;i++){
        if(a[i][0]*2<=min_two_candy&&!id[i]&&a[i][0]<m){
            id[i]=1;
            m-=a[i][0];
            ans++;
        }
    }
    ans+=(m/min_two_candy)*2;
    return ans;
}
ll planB(ll ans){
   // m=mm;
    vector<int> v;
    for(int i=1;i<=n;i++){
        if(a[i][0]*2>=min_two_candy&&!id[i]&&a[i][0]*2<m){
            v.push_back(a[i][0]);
        }
        if(id[i]&&a[i][1]*2<m){
            v.push_back(a[i][1]);
        }
    }
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++){
        if(m<v[i]){
            break;
        }
        ans++;
        m-=v[i];
    }
    return ans;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    mm=m;
    bool flag=1;
    ll minn=1e17;
    for(int i=1;i<=n;i++){
        id[i]=0;
        cin>>a[i][0]>>a[i][1];
        minn=min(a[i][0],minn);
        if(a[i][0]!=a[i][1]){
            flag=0;
        }
    }
    if(flag){
        cout<<m/minn<<endl;
        return 0;
    }
    int k=0;
    for(int i=1;i<=n;i++){
        int t=a[i][0]+a[i][1];
        if(t<min_two_candy){
            min_two_candy=t;
            k=i;
        }
    }
    ll ans=0;
    for(int i=1;i<=n;i++){
        if(i!=k&&a[i][0]*2<min_two_candy&&a[i][0]<m){
            m-=a[i][0];
            id[i]=1;
            ans++;
        }
    }
   // cout<<m<<" "<<ans<<endl;
    ans+=(m/min_two_candy-1)*2;
    m=m%min_two_candy+min_two_candy;
    cout<<max({planA(ans),planB(ans)});
    //ll ans1=dfs((m/min_two_candy-1)*2,m%min_two_candy+min_two_candy);
    //ll ans2=(m/min_two_candy)*2
    return 0;
}
