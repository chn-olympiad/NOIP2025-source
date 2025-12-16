#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+10;
ll n,m,t1,t2,sum,ans,ct,lst;
struct P{
    ll a,b;
    bool operator<(const P& B){return a+b==B.a+B.b?a>B.a:a+b<B.a+B.b;}
}a[N];
bool vis[N];
bool cmp(P A,P B){return A.a<B.a;}
vector<ll> e;
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].a>>a[i].b;
    sort(a+1,a+n+1);t1=a[1].a,t2=a[1].b;
    sort(a+2,a+n+1,cmp);
    for(int i=2;i<=n;i++){
        if(sum+a[i].a<=t1+t2&&sum+a[i].a<=m){
            sum+=a[i].a;e.push_back(i);
        }else{
            if(e.size()>=2){
                ans+=e.size();
                m-=sum;sum=0;ct++;
                for(auto x:e) vis[x]=1;
                e.clear();
            }else{
                for(auto x:e) vis[x]=1;
                sum=0,e.clear();
            }
            if(sum+a[i].a<=t1+t2&&sum+a[i].a<=m){
                sum+=a[i].a;e.push_back(i);
            }
        }
    }
    if(e.size()>=2){
        ans+=e.size();
        m-=sum;sum=0;ct++;
        for(auto x:e) vis[x]=1;
        e.clear();
    }
    ans+=m/(t1+t2)*2;
    m=m-m/(t1+t2)*(t1+t2);
    for(int i=2;i<=n;i++){
        if(a[i].a>t1&&!vis[1]&&m>=t1) vis[i]=1,m-=t1,ans++;
        if(!vis[i]&&m>=a[i].a) m-=a[i].a,ans++;
    }
    if(!vis[1]&&m>=t1) ans++;
    cout<<ans;
    return 0;
}