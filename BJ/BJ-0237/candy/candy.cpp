#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+5;
int n,m,mn=1e18,s[N];
struct node{
    int x,y;
}a[N];
bool cmp(node l,node r){
    return l.x<r.x;
}
bool check(int mid){
    int num=1e18+7;
    for(int i=0;i<=n;i++){
        if((mid-i)%2==0){
            int tx=m+1,ty=(mid-i)/2;
            double xx=(tx+ty-1)*1.0/ty; 
            if(mn>=(int)xx) continue;
            int tmp=s[i]+(mid-i)/2*mn;
            num=min(num,tmp);
        }
    }
    return (num<=m);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y; mn=min(mn,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i].x;
    int l=0,r=1e18,res=0;
    while(l<=r){
        int mid=(l+r)>>1;
        if(check(mid)){
            res=mid; l=mid+1;
        }
        else r=mid-1;
    }
    cout<<res;
    return 0;
}