#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,m,ans1,ans2,t[2];
struct node{
    int x,y;
    bool flg=0;
}a[100010];

bool cmp1(node p,node q){
    return (p.x+p.y)<(q.x+q.y);
}

bool cmp2(node p,node q){
    return p.x<q.x;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp1);
    ans1=m/(a[1].x+a[1].y);
    ans1*=2;
    m%=(a[1].x+a[1].y);
    a[1].flg=1;
    t[1]=a[1].x,t[0]=a[1].y;
    a[1].x=LLONG_MAX;
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<n;i++){
        if(m>=a[i].x){
            ans2++;
            m-=a[i].x;
        }
        else if(ans1&&m+t[ans1%2]>=a[i].x){
            m+=t[ans1%2];
            m-=a[i].x;
            ans2++;
            ans1--;
        }
        else if(i!=(n-1)){
            if(ans1>=2&&m+t[ans1%2]+t[(ans1-1)%2]>=(a[i].x+a[i+1].x)){
                m+=t[ans1%2];
                m+=t[(ans1-1)%2];
                m-=a[i].x;
                ans2++;
                ans1-=2;
            }
        }
    }
    cout<<ans1+ans2;

    return 0;
}
