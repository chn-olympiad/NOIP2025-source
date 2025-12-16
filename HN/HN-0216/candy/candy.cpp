#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
struct node{
    ll a,b;
    bool c;
}c[N];
ll n,m,sum,ans,z=1,cnt;
ll s[N];
bool cmp(node x,node y){
    if(x.a==y.a)return x.b<y.b;
    return x.a<y.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>c[i].a>>c[i].b;
        s[i]=c[i].a+c[i].b;
        c[i].c=0;
    }
    sort(c,c+n,cmp);
    sort(s,s+n);
    ll x=m/s[0];
    m=m-s[0]*x;
    x*=2;
    ll m1=m;
    ll x1=x;
    for(int i=0;i<n;i++){
        
        if(sum+c[i].a<m1){
            sum+=c[i].a,cnt++;
        }else{
            m1+=s[0];
            x1-=2;
            cnt++;
            sum+=c[i].a;
        }
        ans=max(ans,x1+cnt);
    }
     for(int i=0;i<n;i++){
        if(c[i].a<=m&&c[i].c==0)m-=c[i].a,x++,c[i].c=1;
    }
    cout<<max(x,ans);
    return 0;
}