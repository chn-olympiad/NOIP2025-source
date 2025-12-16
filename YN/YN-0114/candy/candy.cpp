#include<bits/stdc++.h>
using namespace std;
long long min2=1e18,n,m,ans,cnt,t=0,tt,vis[100005],cntt,bb[100005];
struct node{
    long long l,r;
}a[100005],yyy[100005],b[100005];

bool cmp(node a,node b){
    if(a.l!=b.l){
        return a.l<b.l;
    }
    return a.r<b.r;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].l>>a[i].r;
        if(a[i].l<=149||a[i].r<=149){
            t++;
        }
        yyy[i].r=a[i].l+a[i].r;
        yyy[i].l=a[i].l*2;
        b[i].l=a[i].l;
        b[i].r=a[i].r;
        min2=min(min2,yyy[i].r);
    }
    for(int i=1;i<=n;i++){
        if(yyy[i].l<=min2){
            cnt++;
        }
    }
    sort(b+1,b+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(b[i].l*2<=min2){
            m-=b[i].l;
            vis[i]=1;
            ans++;
        }else{
            break;
        }
    }
    long long w=m/min2;
    m-=min2*w;
    ans+=w*2;
    for(int i=1;i<=n;i++){
        if(vis[i]==0){
            if(m>=b[i].l){
                    tt++;
                cout<<b[i].l<<" ";
                cntt++;
                bb[cntt]=b[i].l;
            }
        }else{
            if(m>=b[i].r){
                    tt++;
                cout<<b[i].r<<" ";
                cntt++;
                bb[cntt]=b[i].r;
            }
        }
    }
    sort(bb+1,bb+cntt+1);
    for(int i=1;i<=cntt;i++){
        if(m>=bb[i]){
            m-=bb[i];
            ans++;
        }
    }
    cout<<ans;
//    cout<<" "<<m<<" "<<t<<" "<<tt;
    return 0;
}
