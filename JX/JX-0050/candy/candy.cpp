#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n;
ll m;
struct candy{
    int x,y;
}c[N];
bool cmp1(const candy& a,const candy& b){
    return a.x+a.y<b.x+b.y;
}
bool cmp2(const candy& a,const candy& b){
    if(a.x!=b.x)return a.x<b.x;
    return a.y>b.y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    int mxid=0,mx=1e9+10,my=1e9+10;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        if(mx+my>c[i].x+c[i].y||(mx+my==c[i].x+c[i].y&&mx>c[i].x)){
            mx=c[i].x;
            my=c[i].y;
            mxid=i;
        }
    }
    //cout<<mx<<' '<<my<<' '<<mxid<<endl;
    ll ans=0;
    int mi=1e9+10;
    priority_queue<int>q;
    for(int i=1;i<=n;i++){
        if(i==mxid)continue;
        if(c[i].x<=(mx+my)/2){
            if(m>=c[i].x){
                m-=c[i].x;
                q.push(c[i].x);
                ans++;
            }else{
                if(!q.empty()&&q.top()>c[i].x){
                    m+=q.top()-c[i].x;
                    q.pop();
                    q.push(c[i].x);
                }
            }
        }else{
            mi=min(mi,c[i].x);
        }
    }
    if(!q.empty()){
        ll m1=m,m2=m+q.top();
        ll ret1=m/(mx+my),ret2=(m+q.top())/(mx+my);
        ll ans1=ans+ret1*2,ans2=ans-1+ret2*2;
        m1-=ret1*(mx+my),m2-=ret2*(mx+my);
        if(m1>=mx){
            ans1++;
            m1-=mx;
        }
        if(m2>=mx){
            ans2++;
            m2-=mx;
        }
        if(m1>=mi){
            ans1++;
            m1-=mi;
        }
        if(m2>=mi){
            ans2++;
            m2-=mi;
        }
        cout<<max(ans1,ans2)<<endl;
        return 0;
    }
    ll ret=m/(mx+my);
    ans+=ret*2;
    m-=ret*(mx+my);
    if(m>=mx){
        ans++;
        m-=mx;
    }
    if(m>=mi){
        ans++;
        m-=mi;
    }
    cout<<ans<<endl;
    return 0;
}