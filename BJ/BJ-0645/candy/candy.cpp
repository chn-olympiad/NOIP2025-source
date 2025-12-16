#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct shu{
    ll a,b;
};
bool cmp(shu x,shu y){
    return x.a<y.a;
}
ll n,m,minn=1e18,pos,nowpos,allans,lessmin=1e18;
shu in[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>in[i].a>>in[i].b;
    }
    sort(in+1,in+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(minn>in[i].a+in[i].b){
            pos=i;
            minn=in[i].a+in[i].b;
        }
    }
    priority_queue<ll> pq;
    ll all1=0,ans1=0;
    for(int i=1;i<=n;i++){
        if(in[i].a<in[i].b&&all1+in[i].a<=m){
            pq.push(in[i].a);
            all1+=in[i].a;
            ans1++;
        }else{
            lessmin=min(lessmin,in[i].a);
        }
    }
    ans1+=(m-all1)/minn*2;
    all1+=(m-all1)/minn*minn;
    ll newans=ans1;
    if(all1+lessmin<=m){
        newans++;
    }
    allans=max(allans,newans);
    while(pq.empty()!=1){
        ll now=pq.top();
        pq.pop();
        all1-=now;
        ans1--;
        ans1+=(m-all1)/minn*2;
        all1+=(m-all1)/minn*minn;
        newans=ans1;
        if(all1+lessmin<=m){
            newans++;
        }
        allans=max(allans,newans);
    }
    cout<<allans<<endl;
    return 0;
}
