#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
#define ll long long
struct candy{
    ll c1,c2,sum;
}c[N];
ll n,m,ans,base;
bool cmp1(candy x,candy y){
    return x.sum<y.sum;
}bool cmp2(candy x,candy y){
    return x.c1<y.c1;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){cin>>c[i].c1>>c[i].c2;c[i].sum=c[i].c1+c[i].c2;}
    sort(c+1,c+n+1,cmp1);
    base=c[1].sum;
    ans=m/base*2ll;
    m%=base;
    ll basenum=ans/2ll;
    sort(c+1,c+n+1,cmp2);
    for(int i=1,j=0;i<=n;i++){
        bool f=0;
        if(basenum)m+=base,basenum--;
        else f=1;
        ll now=0;
        while(now+c[j+1].c1<=m&&j<n){
            j++;
            now+=c[j].c1;
        }if(f==1ll){
            ans+=j-i+1ll;
            break;
        }if(j-i+1ll>=2ll){
            m-=now;
            ans+=j-i-1ll;
            i=j;
        }else break;
    }cout<<ans;
    return 0;
}
