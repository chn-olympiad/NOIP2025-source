#include<bits/stdc++.h>
using namespace std;
const int kMaxN=1e5+5;
long long n,m,ans,tot,p[kMaxN],top;
struct node{
    long long x,y,z;
    bool f;
}z[kMaxN];
bool cmp(node i,node j){
    return i.z<j.z;
}
bool cmp2(node i,node j){
    return i.x<j.x;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>z[i].x>>z[i].y;
        z[i].z=z[i].x+z[i].y;
    }
    sort(z+1,z+n+1,cmp);
    sort(z+2,z+n+1,cmp2);
    for(int i=2;i<=n;i++){
        if((z[i].x<=z[1].z/2)&&(m-z[i].x>=0)){
            ans++,m-=z[i].x;
            z[i].f=1;
            p[++top]=z[i].x;
        }else{
            break;
        }
    }
    ans+=2ll*(m/z[1].z);
    m%=z[1].z;
    for(int i=top;i>=1;i--){
        if(m+p[i]>=z[1].z){
            m+=p[i],m-=z[1].z,ans++;
        }
    }
    sort(z+1,z+n+1,cmp2);
    for(int i=1;i<=n;i++){
        if(!z[i].f&&(m-z[i].x>=0)){
            m-=z[i].x,ans++;
        }
    }
    cout<<ans;
    return 0;
}