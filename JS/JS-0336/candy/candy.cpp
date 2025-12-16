#include <bits/stdc++.h>
using namespace std;
struct node{
    long long x,y,val;
    int tag;
    bool operator<(const node &t)const{
        return x<t.x;
    }
}a[100005];
long long n,m,ans,minsg,maxcs;
long long lft[100005];
signed main(){
    std::ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    minsg=1e18;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].val=a[i].x+a[i].y;
        minsg=min(minsg,a[i].val);
    }
    sort(a+1,a+n+1);
    //cout<<"minsg="<<minsg<<endl;
    for(int i=1;i<=n;i++){
        if(2*a[i].x<minsg&&m>=a[i].x){
            ans++;
            m-=a[i].x;
            //cout<<"choose:"<<a[i].x<<endl;
            //
            a[i].tag=1;
            maxcs=a[i].x;
        }
        else
            break;
    }
    //cout<<"maxcs="<<maxcs<<endl;
    ans+=(m/minsg)*2;
    //cout<<"choose pair *"<<m/minsg<<endl;
    //
    m-=(m/minsg)*minsg;
    //
    //cout<<"left m="<<m<<endl;
    for(int i=1;i<=n;i++){
        if(a[i].tag)
            lft[i]=a[i].y;
        else
            lft[i]=a[i].x;
    }
    sort(lft+1,lft+n+1);
    bool flag=0;
    if(lft[1]<=m){
        ans++;
        m-=lft[1];
        flag=1;
        //cout<<"choose:"<<lft[1]<<endl;
    }
    //cout<<"m="<<m<<endl;
    if(flag){
        cout<<ans;
        return 0;
    }
    //cout<<"out"<<endl;
    if(maxcs+m>=minsg)
        ans++;
    cout<<ans;
    /*
    cout<<endl;
    for(int i=1;i<=10;i++){
        cout<<lft[i]<<" ";
    }
    */
    return 0;
}
