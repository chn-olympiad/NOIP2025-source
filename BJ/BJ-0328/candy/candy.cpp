#include<bits/stdc++.h>
using namespace std;
int n;
int ans=0;
int r=0;
long long q;
int s=0;
long long m;
long long minn;
struct candy{
    long long x,y,z;
}a[100005];
bool cmp(candy q,candy w){
    return q.x<w.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(i==1){
            minn=a[i].x+a[i].y;
        }
        a[i].z=a[i].x+a[i].y;
        if(minn>a[i].z){
            minn=a[i].z;
        }
    }
    sort(a+1,a+n+1,cmp);
    q=minn;
    for(int i=1;i<=n;i++){
        if(a[i].x<=q){
            q-=a[i].x;
            r++;
        }
        else{
            if(r>2){
                m-=(minn-q);
                ans+=r;
                r=0;
                q=minn;
                i--;
                s=i;
            }
            else{
                break;
            }
        }
    }
    for(;m>=minn;m-=minn){
        ans+=2;
    }
    for(int i=s+1;i<=n;i++){
        if(a[i].x<=m){
            ans++;
            m-=a[i].x;
        }
    }
    cout<<ans<<endl;
    return 0;
}
