#include<bits/stdc++.h>
using namespace std;
const int N=100010;
struct node{
    long long x,y;
}a[N];
int n;
long long m;
long long minn=200000000020;
bool cmp(node a,node b){
    return a.x<b.x;
}
int z=0;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        minn=min(minn,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    long long p=m/minn;
    long long ans1=(m/minn)*2;
    long long ans=ans1;
    z=m%minn;
    for(int i=1;i<=n;i++){
        if(a[i].x<=z){
            z-=a[i].x;
            ans1++;
            ans=max(ans,ans1);
        }
        else if(p>0){
            ans=max(ans,ans1);
            p--;
            ans1-=2;
            z+=minn;
            if(z<a[i].x) break;
            ans1++;
            z-=a[i].x;
        }
        else if(p<=0){
            break;
        }
    }
    cout<<ans<<endl;
    return 0;
}