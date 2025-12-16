#include<bits/stdc++.h>
#define ll long long
#define N 100086
using namespace std;
struct node{
    ll x,y,sum;
    bool yn;
}a[N];
int n;
ll m,ans;
bool cmp(node x,node y);
bool cmp1(node x,node y);
bool cmp2(node x,node y);
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    ans=m/a[1].sum*2;
    if(m%a[1].sum){
        m-=(ans/2*a[1].sum);
        // cout<<m<<" "<<a[1].sum<<" "<<ans<<endl;
        sort(a+1,a+1+n,cmp2);
        int i=1;
        while(m>=a[i].x){
            m-=a[i].x;
            if(a[i].y<a[i].x && m>a[i].y){
                m-=a[i].y;
                ans++;
            }
            i++;
            ans++;
        }
    }
    cout<<ans<<endl;
    return 0;
}
bool cmp(node x,node y){
    return x.sum<y.sum;
}
bool cmp1(node x,node y){
    return x.y<y.y;
}
bool cmp2(node x,node y){
    // if(x.yn && !y.yn) return x.y<y.x;
    // if(x.yn && y.yn) return x.y<y.y;
    // if(!x.yn && y.yn) return x.x<y.y;
    return x.x<y.x;
}
/*
5 100000000000000000
2 3
2 7
5 6
4 9
3 4

5

Luogu name:Technocy
what can i say?
i'm noob.
i want to go home and play cs2 and dark souls(bushi.
gg
(原来还能打中文(bushi))
所以为什么T1和T2不考dijkstra?
我就记了kruskal和dijkstra的板子(蚌
看来我还是太蒻了
就当是捐款了，明年再来
bye~
*/