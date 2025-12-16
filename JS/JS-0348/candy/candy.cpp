#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node{
    int w,id;
    bool operator<(const node t)const{
        return w<t.w;
    }
}x[N];
int n;
long long m,ans,y[N],z[N],tmp,minn=LONG_LONG_MAX,idx;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i].w>>y[i];
        x[i].id=i;
        if(minn>x[i].w+y[i])
            minn=x[i].w+y[i],tmp=y[i];
    }
    sort(x+1,x+n+1);
    int i=1;
    bool f=0;
    while(x[i].w<tmp){
        m-=x[i].w,ans++;
        if(x[i].w+y[x[i].id]==minn)
            f=1,i++;
        else
            z[++idx]=y[x[i++].id];
    }
    if(f){
        if(m-tmp>0)
            m-=tmp,ans++;
        else{
            cout<<ans+!(m-tmp);
            return 0;
        }
    }
    //cout<<ans<<' '<<m/minn*2<<' ';
    ans+=m/minn*2,m-=m/minn*minn;
    //cout<<ans<<' ';
    sort(z+1,z+idx+1);
    int j=1;
    while(m>0){
        if(j>idx && i==n)
            break;
        if(j>idx){
            m-=x[i].w,z[++idx]=y[x[i++].id],ans++;
            continue;
        }
        if(i==n){
            m-=z[j++],ans++;
            continue;
        }
        if(z[j]<=x[i].w)
            m-=z[j++],ans++;
        else
            m-=x[i].w,z[++idx]=y[x[i++].id],sort(z+j,z+idx+j),ans++;
    }
    if(m<0)
        ans--;
   // cout<<ans<<' ';
    cout<<ans;
    return 0;
}
