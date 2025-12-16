#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
struct Node{
    ll x,y,z;
}c[N];
bool cmp(Node x,Node y){
    return x.z<y.z;
}
bool cmp2(Node x,Node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].z=c[i].x+c[i].y;
    }
    sort(c+1,c+1+n,cmp);
    ll ans=0;
    ans+=(m/c[1].z)*2;
    m%=c[1].z;
    if(c[1].y>c[1].x){
        m+=c[1].z;
        ans-=2;
    }
    //cout<<m<<"\n";
    if(m>0){
        sort(c+1,c+1+n,cmp2);
        for(int i=1;i<=n;i++){
            //cout<<c[i].x<<" "<<c[i].y<<"\n";
            if(m>=c[i].x){
                m-=c[i].x;
                ans++;
            }
        }
    }
    cout<<ans;
    return 0;
}
