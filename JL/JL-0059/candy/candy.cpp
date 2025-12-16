#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,an;
struct candy{
    long long x,y,b,z;
    bool s;
};
candy a[100010];
bool cmp(candy a,candy b){
    return a.z<b.z;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].z=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    ans+=2*(m/a[1].z-1)+1;
    m-=a[1].z*(ans-1)/2+a[1].x;
    a[1].s=1;
    while(m){
        long long q=1e18;
        for(int i=1;i<=n;i++){
            if(a[i].s==1){
                q=min(q,a[i].y);
            }
            else{
                q=min(q,a[i].x);
            }
        }
        if(m<q){
            break;
        }
        m-=q;
        ans++;
        for(int i=1;i<=n;i++){
            if(a[i].s==1&&a[i].y==q){
                a[i].s=0;
                break;
            }
            else if(a[i].s==0&&a[i].x==q){
                a[i].s=1;
            }
        }
    }
    cout<<ans;
    return 0;
}

