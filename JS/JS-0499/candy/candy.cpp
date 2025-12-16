#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
int n;
bool f=1;
signed int m;
struct candy{
    int x,y;
}a[N];
struct node{
    int nx,ny;
}dp[N];
bool cmp(candy p,candy q){
    if(p.x==q.x){
        return p.y<q.y;
    }
    return p.x<q.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(a[i].x!=a[i].y){
            f=0;
        }
    }
    if(n==1){//number 1
        int ans=(m/(a[1].x+a[1].y))*2;
        if(m%(a[1].x+a[1].y)>=a[1].x){
            ans++;
        }
        cout<<ans;
        return 0;
    }
    sort(a+1,a+n+1,cmp);
    if(f){//A
        cout<<m/a[1].x;
        return 0;
    }
    return 0;
}
