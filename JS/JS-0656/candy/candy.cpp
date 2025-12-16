#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct node{
    ll x,y;
}a[100010];
bool cmp(node a,node b){
    return a.x<b.x;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,mni;
    ll m,cnt=0;
    ll mn=2147483647;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<mn){
            mn=a[i].x+a[i].y;
            mni=i;
        }
    }
    int j;
    for(j=1;j<=n;j++){
        if(a[j].x*2-mn>0)break;
        if(a[j].x+a[j+1].x<=mn)
        if(m>=a[j].x){
            cnt++;
            m-=a[j].x;
            swap(a[j].x,a[j].y);
        }
    }
    cnt+=m/mn*2;
    m%=mn;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            cnt++;
            m-=a[i].x;
        }
        else break;
    }
    cout<<cnt;
    return 0;
}
