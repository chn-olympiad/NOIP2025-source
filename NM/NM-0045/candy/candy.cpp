#include<bits/stdc++.h>
using namespace std;
int n,t;
long long ans,m;
long long minn=1000000005,minp;
long long f;
struct b{
    int x,y;
    long long num;
    int p;
}a[100005];
bool cmp(b l,b r){
    if(l.x==r.x) return l.num<r.num;
    else return l.x<r.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int p=minn;
        cin>>a[i].x>>a[i].y;
        a[i].num=a[i].x+a[i].y;
        a[i].p=i;
        minn=min(minn,a[i].num);
        if(minn==a[i].num){
            //cout<<i<<endl;
            if(p==minn){
                if(a[minp].x<a[i].x) continue;
            }
            minp=i;
        }

    }
    if(m%minn==0) {
        long long k=m/minn;
        k*=2;
        ans+=k;
        cout<<ans;
        return 0;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].p==minp){
            t=i;
            break;
        }
        f=m-a[i].x;
        if(f<0) break;
        else{
            m-=a[i].x;
            ans++;
        }

    }
    long long k=m/minn;
    k*=2;
    ans+=k;
    m=m%minn;
    if(a[t].x<=m){
        m-=a[t].x;
        ans++;
    }
    for(int i=1;i<t;i++){
        if(a[i].y<=a[t+1].x){
            ans++;
            m-=a[i].y;
        }
    }
    for(int i=t+1;i<=n;i++){
        f=m-a[i].x;
        if(f<0) break;
        else{
            m-=a[i].x;
            ans++;
        }
    }
    cout<<ans;

    return 0;
}
