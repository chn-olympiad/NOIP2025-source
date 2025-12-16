#include<bits/stdc++.h>
#define For(i,j,k) for(int i=j;i<=k;++i)
#define Rof(i,j,k) for(int i=j;i>=k;--i)
#define eb emplace_back
using namespace std;
using ll=long long;
using db=double;
using vi=vector<int>;
const int N=1e5+10;
const int M=2e5+10;
int n,k=0;
ll m,a[N],b[N];
bool tag[N];
struct node{
   long double v;
   int typ,id;
   bool operator<(const node &n1)const{
       return v<n1.v;
   } 
}c[M];
struct node2{
    ll v;
    int id;
    bool operator<(const node2 &n1)const{
       return v<n1.v;
    } 
}d[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    For(i,1,n){cin>>a[i]>>b[i];}
    For(i,1,n){
        c[++k]={1.0*a[i],1,i};
        c[++k]={1.0*(a[i]+b[i])/2.0,2,i};
    }
    sort(c+1,c+1+k);
    ll ans=0;
    For(i,1,k){
        // cout<<c[i].v<<' '<<c[i].typ<<' ';
        if(c[i].typ==1&&m>=c[i].v){
            ans++;
            m-=c[i].v;
            tag[c[i].id]=1;
            // cout<<"GET"<<'\n';
            // cout<<m<<' '<<ans<<'\n';
            // cout<<b[c[i].id]<<'\n';
        }
        if(c[i].typ==2&&m>=(ll)(c[i].v*2)){
            ll tv=(ll)(c[i].v*2);
            ll gt=m/tv;
            // cout<<"DE"<<gt<<'\n';
            ans+=gt*2;
            m-=gt*tv;
            // cout<<"GET"<<'\n';
            // cout<<m<<' '<<gt<<' '<<ans<<'\n';
            // cout<<c[i].a<<' '<<c[i].b<<'\n';
        }
        // cout<<'\n';
    }
    For(i,1,n){d[i]={b[i],i};}
    sort(d+1,d+1+n);
    For(i,1,n){
        if(m>=d[i].v&&tag[d[i].id]){
            m-=d[i].v;
            ans++;
        }
    }
    // cout<<ans<<'\n';
    // cout<<m<<'\n';
    cout<<ans<<'\n';
    return 0;
}