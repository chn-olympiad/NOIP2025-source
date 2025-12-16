#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
using ll=long long;
int n;
ll m,ans;
struct node{
    int x,y;
    bool operator<(node b){
        return x<b.x;
    }
}a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1);
    int mn=1;
    for(int i=2;i<=n;i++)
        if(a[i].x+a[i].y<a[mn].x+a[mn].y) mn=i;
    ans=m/(a[mn].x+a[mn].y)*2;
    m%=(a[mn].x+a[mn].y);
    int p=1;
    while(p<=n&&m>=a[p].x)
        ans++,m-=a[p++].x;
    while(p<n&&a[p].x+a[p+1].x<a[mn].x+a[mn].y){
        m+=a[mn].x+a[mn].y;ans-=2;
        while(p<=n&&m>=a[p].x)
            ans++,m-=a[p++].x;
    }
    if(p<=mn&&a[p].x<a[mn].y){
        while(p<=n&&m>=a[p].x)
            ans++,m-=a[p++].x;
    }
    cout<<ans;
    return 0;
}
