#include<bits/stdc++.h>
using namespace std;
#define int long long
struct t{
    int x,y,id;
}a[100005];
bool cmp(t v,t w){
    return v.x<w.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    int n,m;
    cin>>n>>m;
    int minn=2000000001,ans,tx,ty;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].id=i;
        if(a[i].x+a[i].y<minn){
            minn=a[i].x+a[i].y;
            ans=a[i].id;
            tx=a[i].x,ty=a[i].y;
        }
    }
    a[0].x=0;
    sort(a+1,a+n+1,cmp);
    int sum=-1,cnt=0,fl=0;
    for(int i=0;i<=n;i++){
            if(a[i].id==ans){
                fl=1;continue;
            }
        int anss=0;
    cnt+=a[i].x;
        if(m>=cnt){//购买1-i的第一个，之后按照minx+y
            anss+=i;
            int mm=m-cnt;//剩余m
            int mk=mm/minn*2;
            anss+=mk;
            if(mm%minn>=tx)anss++;
            anss-=fl;
        }
        sum=max(sum,anss);
    }
    cout<<sum;
    return 0;
}
